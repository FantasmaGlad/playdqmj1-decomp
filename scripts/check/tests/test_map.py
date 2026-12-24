from __future__ import annotations

import json

from tests.sample import DRAW, PICK, SPARE, WRITTEN, SampleCase, map_files

DRAFT = f"code/overlay1/{SPARE:#010x}.c"


class Mapped(SampleCase):
    def refused(self, check: str) -> str:
        return "\n".join(self.sample.refusals(check))

    def test_a_function_has_its_c_or_its_draft_and_not_both(self) -> None:
        second = f"code/overlay1/{PICK:#010x}.c"
        self.sample.write(second, WRITTEN[DRAFT])
        self.assertRegex(self.refused("drafts"), rf"{second}: battle/wheel\.c holds this function")
        (self.sample.root / second).unlink()
        (self.sample.root / DRAFT).unlink()
        self.assertRegex(self.refused("drafts"), rf"{DRAFT}: this function of the game has neither C nor a draft")
        self.sample.write(DRAFT, WRITTEN[DRAFT])
        self.assertEqual(self.refused("drafts"), "")

    def test_a_prototype_covers_the_arguments_that_the_function_reads(self) -> None:
        def pinned(change: dict | None) -> str:
            files = map_files()
            flow = files["map/arm9/flow.json"]
            if change is None:
                del files["map/arm9/flow.json"]
            else:
                next(each for each in flow["functions"] if each["address"] == f"{DRAW:#010x}").update(change)
            self.sample.pin(files)
            return self.refused("prototypes")

        self.assertRegex(pinned({"arguments": ["r0", "r1"]}), r"random\.h:\d+: draw_below reads 2 words of arguments, its prototype has 1")
        self.assertRegex(pinned({"arguments": ["r1"]}), r"draw_below reads 2 words")
        self.assertRegex(pinned({"stack_arguments": [0]}), r"draw_below reads 5 words")
        self.assertRegex(pinned({"address": "0x02000048"}), r"map/arm9/flow\.json says nothing of draw_below")
        self.assertRegex(pinned({"stack_arguments": 1}), r"map/arm9/flow\.json: not of the form that this check reads")
        self.assertRegex(pinned(None), r"map\.lock: map/arm9/flow\.json is not pinned: the arguments of 1 functions are not checked")
        self.assertEqual(pinned({}), "")

    def test_words_of_arguments_follow_the_call_standard(self) -> None:
        header, source = "include/battle/wheel.h", "battle/wheel.c"
        wide = "s32 pick_slot(struct wheel *wheel, u32 count)"
        cases = [("s32 pick_slot(u32 wheel, u64 count)", 4), ("s32 pick_slot(struct wheel wheel)", 4), ("struct wheel pick_slot(u8 wheel)", 2), ("s32 pick_slot(u8 wheel, void (*count)(void))", 2)]
        for prototype, words in cases:
            files = map_files()
            for each in files["map/overlay1/flow.json"]["functions"]:
                each["arguments"], each["stack_arguments"] = [f"r{words}"] if words < 4 else [], [0] if words == 4 else []
            self.sample.pin(files)
            with self.subTest(prototype=prototype):
                self.sample.write(header, WRITTEN[header].replace(wide, prototype))
                self.sample.write(source, WRITTEN[source].split("static const")[0])
                self.assertRegex(self.refused("prototypes"), rf"pick_slot reads {words + 1} words of arguments, its prototype has {words}")
        self.sample.write(header, WRITTEN[header])
        self.sample.write(source, WRITTEN[source])
        self.sample.pin(map_files())

    def test_a_file_of_the_map_is_the_pinned_one(self) -> None:
        cached = self.sample.root / f".map/{json.loads((self.sample.root / 'map.lock').read_text())['files']['map/arm9/facts.json']}.json"
        kept = cached.read_text()
        cached.write_text(kept + " ")
        self.assertRegex(self.refused("symbols"), r"map/arm9/facts\.json: not the file that map\.lock pins")
        cached.unlink()
        self.assertRegex(self.refused("symbols"), r"map/arm9/facts\.json: not downloaded: run make map")
        cached.write_text(kept)
