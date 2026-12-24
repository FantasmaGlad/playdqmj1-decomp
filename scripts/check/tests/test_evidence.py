from __future__ import annotations

import json

from tests.sample import WRITTEN_FUNCTIONS, SampleCase

WEAKER: list[tuple[dict, str]] = [
    ({"object": "d" * 64}, r"draw_below: the evidence is that of another object"),
    ({"name": "spin"}, r"spin: no object holds it"),
    ({"address": "0x02000044"}, r"draw_below: 0x02000044 is not its address"),
    ({"object": "D" * 64}, r"\$\.entries\[0\]\.object does not match"),
    ({"reviewed": 1}, r"\$\.entries\[0\]\.reviewed matches no form"),
    ({"rules": True}, r"\.rules is not of type integer"),
    ({"rules": 0}, r"\.rules is below 1"),
    ({"verdict": "EQUAL"}, r"\.verdict has an unexpected value"),
    ({"seconds": 12}, r"\.seconds is not known"),
    ({"infeasible": 0}, r"an outcome neither reached nor infeasible"),
    ({"mutants": {"planted": 10, "refused": 8, "equivalent": 1}}, r"a mutant that survives"),
    ({"mutants": {"planted": 1, "refused": 1, "equivalent": 1}}, r"more mutants judged than planted"),
    ({"real": {"cases": 0, "reached": 0, "outcomes": 6}}, r"equal, without a case"),
    ({"real": {"cases": 9, "reached": 7, "outcomes": 6}}, r"more outcomes reached than there are in real"),
]


class Evidence(SampleCase):
    def refused(self, check: str) -> str:
        return "\n".join(self.sample.refusals(check))

    def test_evidence_that_proves_less_than_it_says_is_refused(self) -> None:
        for change, cause in WEAKER:
            with self.subTest(change=change):
                self.sample.prove("draw_below", **change)
                self.assertRegex(self.refused("evidence"), cause)
        self.sample.prove("draw_below", verdict="PARTIAL", infeasible=0, reviewed=None)
        self.assertEqual(self.refused("evidence"), "")
        self.sample.prove(*WRITTEN_FUNCTIONS)

    def test_a_file_of_evidence_has_its_form_and_its_order(self) -> None:
        path = self.sample.root / "proof/overlay1.json"
        kept = path.read_text()
        content = json.loads(kept)
        entries = content["entries"]
        cases = [
            (json.dumps(content | {"entries": entries[::-1]}), r"not sorted by address"),
            (json.dumps(content | {"entries": entries + entries[-1:]}), r"or one is given twice"),
            (json.dumps(content | {"module": "overlay0"}), r"it names the module overlay0"),
            (json.dumps(content | {"schema": 2}), r"\$\.schema has an unexpected value"),
            (json.dumps({"schema": 1, "module": "overlay1"}), r"\$\.entries is missing"),
            (json.dumps([]), r"\$ is not of type object"),
            (kept[:-9], r"not JSON"),
        ]
        for text, cause in cases:
            with self.subTest(cause=cause):
                path.write_text(text)
                self.assertRegex(self.refused("evidence"), cause)
        path.write_text(kept)
        self.sample.write("proof/arm7.json", kept)
        self.assertRegex(self.refused("evidence"), r"proof/arm7\.json: not the evidence of a module")
        (self.sample.root / "proof/arm7.json").unlink()
