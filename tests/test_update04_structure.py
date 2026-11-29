"""Review the added publications and preserve the original book navigation."""
from pathlib import Path
import unittest
import yaml

ROOT = Path(__file__).resolve().parents[1]


class PublishingStructureTest(unittest.TestCase):
    def test_all_new_chapters_and_video_are_in_nav(self):
        text = (ROOT / "mkdocs.yml").read_text(encoding="utf-8")
        paths = [
            "lessons/01-computers/49-how-memory-access-reaches-the-cpu.md",
            "lessons/05-engineering/50-publish-learning-and-books-together.md",
            "lessons/05-engineering/51-verify-publication-in-c23.md",
            "lessons/05-engineering/52-one-github-pages-deployment.md",
            "videos/scripts/11-publish-and-verify-the-learning-site.md",
        ]
        for relative in paths:
            with self.subTest(relative=relative):
                self.assertIn(relative, text)
                self.assertTrue((ROOT / "content" / relative).is_file())

    def test_historic_volume_navigation_retained(self):
        text = (ROOT / "mkdocs.yml").read_text(encoding="utf-8")
        for chapter in (
            "introduction_to_islam", "history_of_money", "decline_of_sound_money",
            "modern_banking_and_finance", "technology_and_banking",
            "islamic_finance_and_future", "umicom_abs_coin",
            "governance_firewalls", "hall_of_shame_collaboration_and_betrayal", "recap",
        ):
            self.assertIn(f"v001_islam_blueprint_for_life/{chapter}.md", text)

    def test_only_unified_workflow_deploys(self):
        folder = ROOT / ".github/workflows"
        for name in ("books-build.yml", "dropzone-build.yml"):
            workflow = yaml.load((folder / name).read_text(), Loader=yaml.BaseLoader)
            self.assertEqual(workflow["jobs"]["deploy"]["if"], "false")
            self.assertIn("build", workflow["jobs"])
        publisher = yaml.load((folder / "learning-pages.yml").read_text(), Loader=yaml.BaseLoader)
        self.assertIn("deploy", publisher["jobs"])
        self.assertNotEqual(publisher["jobs"]["deploy"]["if"], "false")
        self.assertIn("pull_request", publisher["on"])

    def test_site_workflows_check_offline_sources_before_rendering(self):
        # A stale pack can survive a strict MkDocs build. Preview and publication
        # must both check the people-facing course order and the bytes Studio loads.
        folder = ROOT / ".github/workflows"
        specifications = (
            ("learning-site-check.yml", "build-site", "Build the complete MkDocs website"),
            ("learning-pages.yml", "build", "Build existing BookForge catalogue"),
        )
        for filename, job_name, render_step in specifications:
            with self.subTest(workflow=filename):
                workflow = yaml.load((folder / filename).read_text(encoding="utf-8"), Loader=yaml.BaseLoader)
                for event in ("push", "pull_request"):
                    paths = workflow["on"][event]["paths"]
                    for pattern in ("content/**", "docs/**", "hooks/**", "labs/**",
                                    "learning-packs/**", "tests/**"):
                        with self.subTest(event=event, pattern=pattern):
                            self.assertIn(pattern, paths)
                    self.assertTrue(
                        "tools/**" in paths or "tools/prepare_studio_learning_pack.py" in paths
                    )
                steps = workflow["jobs"][job_name]["steps"]
                names = [step.get("name") for step in steps]
                gate = "Verify course order and offline learning packs"
                self.assertEqual(names.count(gate), 1)
                self.assertLess(names.index(gate), names.index(render_step))
                command = steps[names.index(gate)]["run"].split()
                self.assertEqual(command[:3], ["python", "-m", "pytest"])
                self.assertIn("tests/test_course_directory.py", command)
                self.assertIn("tests/test_studio_learning_pack.py", command)


if __name__ == "__main__":
    unittest.main()
