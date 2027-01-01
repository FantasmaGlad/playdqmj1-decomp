from __future__ import annotations

import json

from tests.sample import WRITTEN, WRITTEN_FUNCTIONS, SampleCase


def planted(count: int, sites: int) -> dict[str, int]:
    return {"planted": count, "refused": count, "equivalent": 0, "justified": 0, "sites": sites}


WEAKER: list[tuple[dict, str]] = [
    ({"object": "d" * 64}, r"draw_below: the evidence is that of another object"),
    ({"name": "spin"}, r"spin: no object holds it"),
    ({"address": "0x02000044"}, r"draw_below: 0x02000044 is not its address"),
    ({"object": "D" * 64}, r"\$\.entries\[0\]\.object does not match"),
    ({"reviewed": 1}, r"\$\.entries\[0\]\.reviewed matches no form"),
    ({"rules": True}, r"\.rules is not of type integer"),
    ({"rules": 0}, r"\.rules is below 1"),
    ({"rules": 2}, r"the evidence is that of the rules 2, proof/rules\.txt has 1"),
    ({"mutants": {"planted": 10, "refused": 9, "equivalent": 1, "justified": 1, "sites": 30}}, r"1 mutants justified, 0 in justified\.txt"),
    ({"mutants": {"planted": 10, "refused": 9, "equivalent": 1, "sites": 30}}, r"\.mutants\.justified is missing"),
    ({"verdict": "EQUAL"}, r"\.verdict has an unexpected value"),
    ({"seconds": 12}, r"\.seconds is not known"),
    ({"interface": "d" * 64}, r"the evidence is that of other prototypes or other bounds"),
    ({"undefined": -1}, r"\.undefined is below 0"),
    ({"endless": -1}, r"\.endless is below 0"),
    ({"infeasible": 6}, r"6 impossible outcomes, 0 in infeasible\.txt"),
    ({"simulated": {"cases": 40000, "reached": 5, "outcomes": 6}}, r"an outcome that is not reached"),
    ({"simulated": {"cases": 40000, "reached": 7, "outcomes": 6}}, r"more outcomes reached than there are in simulated"),
    ({"simulated": {"cases": 39999, "reached": 6, "outcomes": 6}}, r"less than 40000 simulated cases"),
    ({"real": {"cases": 499, "reached": 6, "outcomes": 6}}, r"or 500 real ones"),
    ({"mutants": {"planted": 9, "refused": 9, "equivalent": 0, "justified": 0, "sites": 30}}, r"less than 10 mutants and sites left aside"),
    ({"mutants": {"planted": 0, "refused": 0, "equivalent": 0, "justified": 0, "sites": 0}}, r"less than 10 mutants"),
    ({"mutants": {"planted": 9, "refused": 9, "equivalent": 0, "justified": 0, "sites": 8}}, r"planted than there are sites"),
    ({"mutants": {"planted": 10, "refused": 8, "equivalent": 1, "justified": 0, "sites": 30}}, r"a mutant that survives"),
    ({"mutants": {"planted": 1, "refused": 1, "equivalent": 1, "justified": 0, "sites": 30}}, r"more mutants judged than planted"),
    ({"real": {"cases": 9, "reached": 7, "outcomes": 6}}, r"more outcomes reached than there are in real"),
    ({"mutants": planted(10, 300)}, r"less than 30 mutants and sites left aside"),
    ({"mutants": planted(10, 101)}, r"less than 11 mutants and sites left aside"),
    ({"mutants": planted(59, 5000)}, r"less than 60 mutants and sites left aside"),
    ({"reviewed": "d" * 64}, r"draw_below: a review is claimed, and nothing checks it yet"),
    ({"scenes": [{"name": "first-battle", "passages": 3}]}, r"draw_below: a scene is claimed, and nothing checks it yet"),
]


class Evidence(SampleCase):
    def refused(self, check: str) -> str:
        return "\n".join(self.sample.refusals(check))

    def test_evidence_that_proves_less_than_it_says_is_refused(self) -> None:
        for change, cause in WEAKER:
            with self.subTest(change=change):
                self.sample.prove("draw_below", **change)
                self.assertRegex(self.refused("evidence"), cause)
        self.sample.prove("draw_below", mutants={"planted": 3, "refused": 2, "equivalent": 1, "justified": 0, "sites": 3})
        self.assertEqual(self.refused("evidence"), "")
        for count, sites in ((3, 3), (10, 100), (11, 101), (30, 300), (60, 600), (60, 5000)):
            with self.subTest(count=count, sites=sites):
                self.sample.prove("draw_below", mutants=planted(count, sites))
                self.assertEqual(self.refused("evidence"), "")
        self.sample.prove("draw_below", undefined=8, endless=4)
        self.assertEqual(self.refused("evidence"), "")
        self.sample.prove("draw_below", verdict="PARTIAL", simulated={"cases": 1, "reached": 0, "outcomes": 6}, reviewed=None)
        self.assertEqual(self.refused("evidence"), "")
        self.sample.prove(*WRITTEN_FUNCTIONS)

    def test_a_review_of_the_very_object_is_refused_too(self) -> None:
        proven = {each.name: each.object for each in self.sample.session().fingerprints}
        self.sample.prove("draw_below", reviewed=proven["draw_below"])
        self.assertRegex(self.refused("evidence"), r"draw_below: a review is claimed, and nothing checks it yet")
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
            (json.dumps(content | {"entries": [{key: each for key, each in entry.items() if key != "endless"} for entry in entries]}), r"\.endless is missing"),
            (json.dumps(content | {"schema": 1}), r"\$\.schema has an unexpected value"),
            (json.dumps({"schema": 2, "module": "overlay1"}), r"\$\.entries is missing"),
            (json.dumps([]), r"\$ is not of type object"),
            (kept[:-9], r"not JSON"),
            ("[" * 200000, r"not JSON"),
        ]
        for text, cause in cases:
            with self.subTest(cause=cause):
                path.write_text(text)
                self.assertRegex(self.refused("evidence"), cause)
        path.write_text(kept)
        self.sample.write("proof/arm7.json", kept)
        self.assertRegex(self.refused("evidence"), r"proof/arm7\.json: not the evidence of a module")
        (self.sample.root / "proof/arm7.json").unlink()

    def test_a_schema_that_the_check_cannot_read_is_refused(self) -> None:
        path = self.sample.root / "schema/proof.schema.json"
        kept = path.read_text()
        path.write_text(kept.replace('"minimum": 1', '"maximum": 1'))
        self.assertRegex(self.refused("evidence"), r"proof\.schema\.json: maximum is not read by this check")
        path.write_text(kept)

    def test_an_impossible_outcome_is_counted_from_its_list(self) -> None:
        both = "pick_slot 0x021f0044 equal : a\npick_slot 0x021f0048 taken : b\n"
        self.sample.write("rom/eur/infeasible.txt", both)
        self.sample.prove("restart_wheel", "pick_slot")
        self.assertEqual(self.refused("evidence"), "")
        self.sample.prove("pick_slot", infeasible=1)
        self.assertRegex(self.refused("evidence"), r"pick_slot: 1 impossible outcomes, 2 in infeasible\.txt")
        self.sample.write("rom/eur/infeasible.txt", WRITTEN["rom/eur/infeasible.txt"])
        self.sample.prove(*WRITTEN_FUNCTIONS)

    def test_a_mutant_said_equivalent_has_its_line(self) -> None:
        path = "rom/eur/justified.txt"
        lines = [f"mutant draw_below {digit * 16} : the remainder is the same\n" for digit in "ab"]
        for written, equivalent, justified, cause in (
            (lines, 2, 2, r"^$"),
            (lines, 3, 2, r"^$"),
            (lines[:1], 2, 2, r"draw_below: 2 mutants justified, 1 in justified\.txt"),
            (lines, 2, 1, r"draw_below: 1 mutants justified, 2 in justified\.txt"),
            (lines, 1, 2, r"draw_below: more mutants justified than equivalent"),
        ):
            with self.subTest(lines=len(written), equivalent=equivalent, justified=justified):
                self.sample.write(path, "".join(written) + WRITTEN[path])
                counts = {"planted": 10, "refused": 10 - equivalent, "equivalent": equivalent, "justified": justified, "sites": 30}
                self.sample.prove("draw_below", mutants=counts)
                self.assertRegex(self.refused("evidence"), cause)
        self.sample.write(path, lines[0].replace("draw_below", "spin_wheel"))
        self.assertRegex(self.refused("evidence"), r"justified\.txt: no object holds spin_wheel")
        self.sample.write(path, WRITTEN[path])
        self.sample.prove(*WRITTEN_FUNCTIONS)

    def test_an_outcome_of_the_c_said_impossible_has_its_object(self) -> None:
        path = "rom/eur/justified.txt"
        line = "ours draw_below aaaaaaaaaaaaaaaa draw_below+0x4 taken : a\n"
        self.sample.write(path, line + WRITTEN[path])
        self.sample.prove(*WRITTEN_FUNCTIONS)
        self.assertEqual(self.refused("evidence"), "")
        self.sample.write(path, line.replace("ours draw_below", "ours spin_wheel"))
        self.assertRegex(self.refused("evidence"), r"justified\.txt: no object holds spin_wheel, whose outcomes are justified")
        self.sample.write(path, "ours spin_wheel aaaaaaaaaaaaaaaa spin_wheel+0x4 unswept:doubled+0x1 : a\n")
        self.assertRegex(self.refused("evidence"), r"justified\.txt: no object holds spin_wheel, whose outcomes are justified")
        self.sample.write(path, WRITTEN[path])
        self.sample.prove(*WRITTEN_FUNCTIONS)

    def test_the_rules_are_one_number(self) -> None:
        for text in ("", "0\n", "1", "one\n", "1\n2\n"):
            self.sample.write("proof/rules.txt", text)
            with self.subTest(text):
                self.assertRegex(self.refused("evidence"), r"proof/rules\.txt:1: write the number of the rules")
        self.sample.write("proof/rules.txt", "2\n")
        self.assertRegex(self.refused("evidence"), r"draw_below: the evidence is that of the rules 1, proof/rules\.txt has 2")
        self.sample.write("proof/rules.txt", WRITTEN["proof/rules.txt"])
