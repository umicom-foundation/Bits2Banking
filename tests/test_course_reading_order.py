# -----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: tests/test_course_reading_order.py
#
# PURPOSE:
#   Check course boundaries and the connected introductory activity in both editions.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
# -----------------------------------------------------------------------------
import json
from html.parser import HTMLParser
from pathlib import Path
import runpy
from types import SimpleNamespace

ROOT = Path(__file__).resolve().parents[1]
HOOK = runpy.run_path(str(ROOT / "hooks" / "course_source_links.py"))["on_nav"]


class LessonReader(HTMLParser):
    """Collect only links and text a learner can reach, ignoring retained source comments."""

    def __init__(self, source):
        super().__init__()
        self.navigation = []
        self.links = {}
        self.text = []
        self.feed(source)

    def handle_starttag(self, tag, attrs):
        attributes = dict(attrs)
        if tag == "nav":
            self.navigation.append(attributes.get("aria-label"))
        if tag == "a" and "rel" in attributes:
            self.links[attributes["rel"]] = attributes["href"]

    def handle_data(self, data):
        self.text.append(data)


def test_footer_stays_with_its_course_even_when_another_edition_borrows_a_lesson(tmp_path):
    # Put a non-published manuscript between two published ones. Following a
    # footer through a missing prerequisite would silently skip the lesson.
    docs = tmp_path / "content"
    for edition, targets in {
        "equipment": ["one", "two", "missing", "three"],
        "reprint": ["two"],
    }.items():
        home = docs / "courses" / edition
        home.mkdir(parents=True)
        lessons = [
            {"path": ("../equipment/" if edition == "reprint" else "") + name + ".html",
             "manuscript": "../../lessons/equipment/" + name + ".md"}
            for name in targets
        ]
        workshops = [
            {"path": "lab-" + name + ".html",
             "manuscript": "../../lessons/equipment/lab-" + name + ".md"}
            for name in ("start", "finish")
        ] if edition == "equipment" else []
        (home / "course.json").write_text(json.dumps({
            "schema": "umicom.learning.course", "lessons": lessons, "gettingStarted": workshops
        }), encoding="utf-8")

    unrelated = object()
    pages = {name: SimpleNamespace(previous_page=unrelated, next_page=unrelated)
             for name in ("index", "one", "two", "three", "lab-start", "lab-finish")}
    entries = {"lessons/equipment/" + name + ".md": SimpleNamespace(page=page)
               for name, page in pages.items()}
    HOOK(None, {"docs_dir": docs}, SimpleNamespace(get_file_from_path=entries.get))
    assert pages["index"].previous_page is unrelated
    assert pages["index"].next_page is unrelated
    assert pages["one"].previous_page is None
    assert pages["one"].next_page is pages["two"]
    assert pages["two"].previous_page is pages["one"]
    assert pages["two"].next_page is None
    assert pages["three"].previous_page is None
    assert pages["three"].next_page is None
    assert pages["lab-start"].previous_page is None
    assert pages["lab-start"].next_page is pages["lab-finish"]
    assert pages["lab-finish"].previous_page is pages["lab-start"]
    assert pages["lab-finish"].next_page is None


def test_every_handover_lesson_keeps_its_title_position_and_neighbours_in_both_editions():
    course = ROOT / "content/courses/learning-computer-architecture"
    lessons = json.loads((course / "course.json").read_bytes())["lessons"]
    for index, lesson in enumerate(lessons):
        html = LessonReader((course / lesson["path"]).read_text(encoding="utf-8"))
        manuscript = (course / lesson["manuscript"]).read_text(encoding="utf-8")
        progress = f"Lesson {index + 1} of {len(lessons)}"
        assert html.navigation == ["Lesson navigation"]
        assert progress in " ".join(html.text) and progress in manuscript
        assert f"# {lesson['title']}\n" in manuscript
        assert "---\nhide:\n  - footer\n---" in manuscript
        for relation, other in (("prev", index - 1), ("next", index + 1)):
            if 0 <= other < len(lessons):
                destination = lessons[other]
                assert html.links[relation] == Path(destination["path"]).name
                assert "](" + Path(destination["manuscript"]).name + ")" in manuscript.split("<!-- Earlier wording")[0]
            else:
                assert relation not in html.links

