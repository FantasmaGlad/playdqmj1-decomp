#!/usr/bin/env bash
set -euo pipefail
remote=${1:-https://github.com/FantasmaGlad/playdqmj1-reverse.git}
root=$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)
work=$(mktemp -d)
trap 'rm -rf "${work:?}"' EXIT

revision=$(jq --raw-output '.revision // "none"' "$root/map.lock")
if [ "$revision" = none ]; then
  echo "map.lock pins no map"
  exit 0
fi
timeout 240 git clone --quiet --bare --single-branch --branch main --no-tags --filter=tree:0 "$remote" "$work/map"
git -C "$work/map" rev-list refs/heads/main > "$work/commits"
if ! grep --quiet --line-regexp --fixed-strings -e "$revision" "$work/commits"; then
  echo "map.lock: $revision is not a commit of main in $remote" >&2
  exit 1
fi
echo "$revision is a commit of main in $remote"
