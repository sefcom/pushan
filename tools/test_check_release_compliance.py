from pathlib import Path
import subprocess
import tempfile
import unittest

from check_release_compliance import (
    PRIVATE_CASE_STUDIES,
    PRIVATE_ORIGINALS,
    REQUIRED_NOTICES,
    restricted_path,
    tracked_paths,
    validate,
)


class ReleaseComplianceTests(unittest.TestCase):
    def test_original_hash_names(self):
        for name in PRIVATE_ORIGINALS:
            with self.subTest(name=name):
                self.assertTrue(restricted_path(name))
                self.assertTrue(restricted_path(f"nested/{name.upper()}"))

    def test_private_directories(self):
        for path in (
            "private-inputs/input.bin",
            "malware_samples_vmp/snapshot.c",
            "samples/cnicdriver_sys_b97fee512e_top6_vm_targets/script.py",
        ):
            with self.subTest(path=path):
                self.assertTrue(restricted_path(path))

    def test_case_study_executables(self):
        for directory in PRIVATE_CASE_STUDIES:
            for extension in (".exe", ".SYS", ".dll"):
                for subdirectory in ("", "nested/"):
                    path = f"samples/{directory}/{subdirectory}input{extension}"
                    with self.subTest(path=path):
                        self.assertTrue(restricted_path(path))

    def test_allowed_research_paths(self):
        for path in (
            "samples/diskgen/diskgen_00007FF74DA70000.bin",
            "samples/diskgen/last_decomp_result.c",
            "samples/just_if_vmp/input.exe",
            "samples/tigress-large-scale/challenges/script_0_0/script_0_0",
            "pushan-eval/dataset/tigress/script_0_0",
            "private-inputs-example/input.bin",
        ):
            with self.subTest(path=path):
                self.assertFalse(restricted_path(path))

    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name)
        for path in REQUIRED_NOTICES:
            notice = self.root / path
            notice.parent.mkdir(parents=True, exist_ok=True)
            notice.write_text("Fixture notice\n", encoding="utf-8")

    def test_valid_notices(self):
        self.assertEqual(validate(self.root, set(REQUIRED_NOTICES)), [])

    def test_untracked_notice(self):
        paths = set(REQUIRED_NOTICES) - {"LICENSE"}
        self.assertEqual(len(validate(self.root, paths)), 1)

    def test_empty_notice(self):
        (self.root / "LICENSE").write_bytes(b"")
        self.assertEqual(len(validate(self.root, set(REQUIRED_NOTICES))), 1)

    def test_forced_add_is_detected(self):
        subprocess.run(["git", "init", "-q", str(self.root)], check=True)
        (self.root / ".gitignore").write_text("/private-inputs/\n", encoding="utf-8")
        private = self.root / "private-inputs" / "dummy.bin"
        private.parent.mkdir()
        private.write_bytes(b"not a real sample")
        subprocess.run(
            ["git", "add", "-f", "--", *REQUIRED_NOTICES, private.relative_to(self.root)],
            cwd=self.root, check=True,
        )
        errors = validate(self.root, tracked_paths(self.root))
        self.assertEqual(errors, ["Restricted tracked path: 'private-inputs/dummy.bin'"])

    def test_missing_notice(self):
        (self.root / "LICENSE").unlink()
        self.assertEqual(len(validate(self.root, set(REQUIRED_NOTICES))), 1)


if __name__ == "__main__":
    unittest.main()
