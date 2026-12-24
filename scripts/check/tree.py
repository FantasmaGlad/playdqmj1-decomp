from __future__ import annotations

import functools
import hashlib
import json
import subprocess
from pathlib import Path

from report import Refused

LARGEST_TEXT = 1 << 20
LARGEST_MAP = 100 << 20
GIT_SECONDS = 60
MODULES = ("arm9", "arm9-itcm", "overlay0", "overlay1", "overlay2")
BUILD = "build"
NOT_WRITTEN = ("code/", "scripts/", "site/")


class Tree:
    def __init__(self, root: Path) -> None:
        self.root = root

    def bytes(self, path: str, largest: int = LARGEST_TEXT) -> bytes:
        file = self.root / path
        try:
            size = file.stat().st_size
            if size > largest:
                raise Refused(path, 0, f"{size} bytes, {largest} at most")
            return file.read_bytes()
        except OSError as error:
            raise Refused(path, 0, f"cannot be read: {error.strerror}") from error

    def text(self, path: str, largest: int = LARGEST_TEXT) -> str:
        try:
            return self.bytes(path, largest).decode("ascii")
        except UnicodeDecodeError as error:
            line = error.object[: error.start].count(b"\n") + 1
            raise Refused(path, line, "a character outside ASCII") from error

    @functools.cached_property
    def files(self) -> tuple[str, ...]:
        command = ["git", "-C", str(self.root), "ls-files", "-z", "--cached", "--others", "--exclude-standard"]
        done = subprocess.run(command, capture_output=True, text=True, timeout=GIT_SECONDS, check=False)
        if done.returncode:
            raise Refused(".", 0, f"git cannot list the files: {done.stderr.strip()}")
        names = {name for name in done.stdout.split("\0") if name}
        return tuple(sorted(name for name in names if (self.root / name).is_symlink() or (self.root / name).exists()))

    @functools.cached_property
    def sources(self) -> tuple[str, ...]:
        return tuple(name for name in self.files if name.endswith(".c") and not name.startswith(NOT_WRITTEN))

    @functools.cached_property
    def headers(self) -> tuple[str, ...]:
        return tuple(name for name in self.files if name.endswith(".h") and not name.startswith(NOT_WRITTEN))

    @functools.cached_property
    def drafts(self) -> frozenset[str]:
        return frozenset(name for name in self.files if name.startswith("code/") and name.endswith(".c"))

    @functools.cached_property
    def lock(self) -> dict[str, str]:
        try:
            return dict(json.loads(self.text("map.lock"))["files"])
        except (ValueError, KeyError, TypeError) as error:
            raise Refused("map.lock", 0, "not a lock of the map") from error

    def mapped(self, path: str) -> dict | None:
        digest = self.lock.get(path)
        if digest is None:
            return None
        cached = f".map/{digest}.json"
        if not (self.root / cached).is_file():
            raise Refused(path, 0, "not downloaded: run make map")
        content = self.bytes(cached, LARGEST_MAP)
        if hashlib.sha256(content).hexdigest() != digest:
            raise Refused(path, 0, "not the file that map.lock pins")
        return json.loads(content)


def object_of(source: str) -> str:
    return f"{BUILD}/{source.removesuffix('.c')}.o"
