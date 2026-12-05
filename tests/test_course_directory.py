"""Umicom Bits2Banking
File: tests/test_course_directory.py

PURPOSE:
Verify that course discovery keeps the reading order, older course homes and
direct activity links available on a static site.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
"""
from html.parser import HTMLParser
from itertools import zip_longest
import json
from pathlib import Path
from urllib.parse import urlsplit

COURSES = Path(__file__).resolve().parents[1] / "content" / "courses"


class CoursePage(HTMLParser):
    """Read active links only, preserving their order inside a course section."""

    def __init__(self, source):
        super().__init__()
        self.links = []
        self.ids = set()
        self.sections = {}
        self.section = None
        self.feed(source.read_text(encoding="utf-8"))
        self.close()

    def handle_starttag(self, tag, attributes):
        values = dict(attributes)
        if "id" in values:
            self.ids.add(values["id"])
        if tag == "section":
            self.section = values.get("aria-labelledby")
            if self.section:
                self.sections[self.section] = []
        if tag == "a" and "href" in values:
            self.links.append(values["href"])
            if self.section:
                self.sections[self.section].append(values["href"])

    def handle_endtag(self, tag):
        if tag == "section":
            self.section = None


def test_subject_directory_includes_every_course_and_preserves_lesson_order():
    directory = CoursePage(COURSES / "subject-directory.html")
    homes = {index.parent.name for index in COURSES.glob("*/index.html")}
    assert {p.split("/")[0] for p in directory.links if not p.startswith(".") and p.count("/") == 1 and p.endswith("/index.html")} == homes
    lists = {}
    for link in directory.links:
        if not link.startswith("subject-lessons/"):
            continue
        url = urlsplit(link)
        shelf = COURSES / url.path
        page = lists.setdefault(shelf, None)
        if page is None:
            page = lists[shelf] = CoursePage(shelf)
        assert url.fragment in page.ids
        course = COURSES / url.fragment
        declared = course / "course.json"
        paths = [(shelf.parent / target).resolve() for target in page.sections[url.fragment]]
        assert paths[0] == (course / "index.html").resolve()
        if declared.is_file():
            lessons = json.loads(declared.read_bytes())["lessons"]
            # Report broken links first. A partial publication can contain a subject
            # link while both the lesson file and its course entry are still absent.
            missing = [href for href, target in zip(page.sections[url.fragment][1:], paths[1:])
                       if not target.is_file()]
            assert not missing, f"{shelf.name} links to missing {course.name} lessons: {missing}"

            # Retain the original whole-list comparison for reference. Comparing
            # each position, including either missing tail, enforces the same order
            # and gives the contributor the first two entries that disagree.
            # assert paths[1:] == [(course / lesson["path"]).resolve() for lesson in lessons]
            expected = [(course / lesson["path"]).resolve() for lesson in lessons]
            for position, (linked, listed) in enumerate(zip_longest(paths[1:], expected), start=1):
                assert linked == listed, (
                    f"{course.name} lesson {position}: {shelf.name} lists "
                    f"{linked if linked is not None else '<end of list>'}, course.json lists "
                    f"{listed if listed is not None else '<end of list>'}"
                )
        assert all(target.is_file() for target in paths)
    assert {course for page in lists.values() for course in page.sections} == homes


def test_kernel_offline_guide_lists_every_manuscript_in_course_order():
    # A resource can be admitted by the pack and still be unreachable from its guide.
    root = COURSES.parents[1]
    course = COURSES / "umicom-kernel-from-scratch"
    guide = root / "learning-packs/umicom-kernel-from-scratch-manuscripts.html"
    lessons = json.loads((course / "course.json").read_bytes())["lessons"]
    targets = [
        (guide.parent / href).resolve()
        for href in CoursePage(guide).links
        if href.startswith("../content/lessons/") and href.endswith(".md")
    ]
    assert targets == [(course / lesson["manuscript"]).resolve() for lesson in lessons]
    assert all(target.is_file() for target in targets)


def test_project_chooser_links_to_each_activity_and_its_answer():
    chooser = CoursePage(COURSES / "first-projects.html")
    projects = {link for link in chooser.links if link.startswith("projects/") and "#" not in link}
    assert projects
    for project in projects:
        source = COURSES / project
        workbook = CoursePage(source)
        activities = {urlsplit(link).fragment for link in chooser.links if link.startswith(project + "#")}
        assert activities and activities == set(workbook.sections)
        assert activities <= workbook.ids
        # An answer belongs to an activity even when all JavaScript is disabled.
        # Prior editions hid the result behind a disclosure. Keep the former assertion
        # here for context while checking that every new explanation is visible.
        # assert source.read_text(encoding="utf-8").count("<summary>Check your result</summary>") == len(activities)
        assert source.read_text(encoding="utf-8").count("<h3>What happens</h3>") == len(activities)


def test_each_umicom_starter_reaches_its_full_course():
    chooser = CoursePage(COURSES / "first-projects.html")
    for name in ("umicom-c-keyword-reference", "umicom-development", "learning-gtk4"):
        starter = name + "/begin-here.html"
        assert starter in chooser.links
        links = CoursePage(COURSES / starter).links
        assert "index.html" in links
        assert any(value.startswith("lessons/") for value in links)


def test_java_lesson_keeps_its_declared_next_step_in_both_editions():
    import os

    # The source order crosses several generations of Java labs. Read the
    # descriptor so a retained page number is never mistaken for lesson order.
    directory = COURSES / "learning-java"
    lessons = json.loads((directory / "course.json").read_bytes())["lessons"]
    index = next(i for i, lesson in enumerate(lessons) if lesson["path"].endswith("23-read-a-local-database-with-jdbc.html"))
    here, following = lessons[index:index + 2]
    for key in ("path", "manuscript"):
        page = (directory / here[key]).resolve()
        destination = (directory / following[key]).resolve()
        relative = Path(os.path.relpath(destination, page.parent)).as_posix()
        if key == "path":
            assert relative in CoursePage(page).links
        else:
            text = page.read_text(encoding="utf-8")
            assert "](" + relative + ")" in text


def test_practice_extensions_link_to_a_specific_lesson_in_both_editions():
    import re

    # Each worked change shows its outcome inline. Its
    # full-library link should lead to a real lesson, including in the written edition.
    folder = COURSES.parent / "lessons/00-getting-started/first-projects"
    total = 0
    for workbook in (COURSES / "projects").glob("*.html"):
        parser = CoursePage(workbook)
        if not parser.sections:
            continue
        visible = workbook.read_text(encoding="utf-8")
        manuscript = (folder / (workbook.stem + ".md")).read_text(encoding="utf-8")
        # The earlier design kept the second solution closed. The reader now sees
        # its explanation directly after the worked change.
        # assert visible.count('<summary>Check this answer</summary>') == len(parser.sections)
        assert visible.count('<h4>What changes</h4>') == len(parser.sections)
        # assert manuscript.count("**Try one more.**") == len(parser.sections)
        assert manuscript.count("**A second example.**") == len(parser.sections)
        destinations = re.findall(r"In the full library, continue with \[.*?\]\(([^)]+)\)", manuscript)
        assert len(destinations) == len(parser.sections)
        assert all((folder / target).is_file() for target in destinations)
        for links in parser.sections.values():
            routes = [target for target in links if "/lessons/" in target]
            assert len(routes) == 1
            assert (workbook.parent / routes[0]).is_file()
        total += len(parser.sections)
    assert total >= 90


def test_language_course_finder_indexes_each_destination_and_keeps_aliases_distinct():
    """A learner can reach each full course, worked example and named project without a script."""
    from urllib.parse import unquote

    content = COURSES.parent
    language_pages = content / "library" / "language-courses"
    alpha_index = content / "library" / "course-index"
    profiles = set(language_pages.glob("study-*.html"))
    studies = set()
    for page in language_pages.glob("read-*.html"):
        studies.update((page, anchor) for anchor in CoursePage(page).ids if anchor.startswith("entry-"))
    expected = {(path, "") for path in COURSES.glob("*/index.html")}
    # The nested course outlines have their own manuscripts and must also appear by title.
    expected.update((definition.parent / "index.html", "") for definition in COURSES.rglob("course.json"))
    expected.update((path, "") for path in profiles)
    expected.update(studies)

    def catalog_links(page):
        destinations = set()
        for target in CoursePage(page).links:
            url = urlsplit(target)
            if url.scheme or not url.path:
                continue
            resolved = (page.parent / unquote(url.path)).resolve()
            assert resolved.is_file(), target
            item = (resolved, unquote(url.fragment))
            if item in expected:
                destinations.add(item)
        return destinations

    # Compare with the physical course homes and named project sections, so a future course
    # omitted from either the alphabet or the filter is visible during normal site testing.
    letters = list(alpha_index.glob("letter-*.html"))
    assert set().union(*(catalog_links(page) for page in letters)) == expected
    assert catalog_links(alpha_index / "find.html") == expected
    by_name = {
        "C": (language_pages / "study-c.html", ""),
        "Ć": (language_pages / "read-c.html", "entry-cito"),
        "C++": (language_pages / "study-cpp.html", ""),
        "ΜC++": (language_pages / "read-0.html", "entry-micro-cpp"),
    }
    assert set(by_name.values()) <= expected
    # A genuine spelling alias may also need a link under another initial.
    assert (language_pages / "study-octave.html", "") in catalog_links(alpha_index / "letter-g.html")
    for page in profiles:
        assert {"first", "change", "implementation"} <= CoursePage(page).ids
    for page in COURSES.glob("*/index.html"):
        # The protected course pages use standalone HTML which also works when the file is opened offline.
        # Earlier web-only route: assert any("library/course-index/index.md" in link for link in CoursePage(page).links)
        assert any("library/course-index/find.html" in link for link in CoursePage(page).links)


def test_course_cards_keep_worked_languages_and_course_homes_reachable():
    """The catalogue must work with ordinary links, including nested project courses."""
    content = COURSES.parent
    catalogue = content / "library/course-index/tutorials.html"
    language_dir = content / "library/language-courses"
    page = CoursePage(catalogue)
    targets = set()
    for address in page.links:
        route = urlsplit(address)
        if route.scheme or not route.path:
            continue
        target = (catalogue.parent / route.path).resolve()
        assert target.is_file(), address
        targets.add(target)
    # A real lesson in the manifest and its course home are the admission criteria.
    for manifest in COURSES.rglob("course.json"):
        course = json.loads(manifest.read_bytes())
        if any((manifest.parent / item["path"]).is_file() for item in course["lessons"]):
            assert (manifest.parent / "index.html").resolve() in targets
    for tutorial in language_dir.glob("study-*.html"):
        assert tutorial.resolve() in targets
    assert (language_dir / "typescript-course.html").resolve() in targets


def test_syntax_examples_have_distinct_translations_and_real_keyword_targets():
    """An example link must reach a code line or a corresponding language implementation."""
    from functools import lru_cache

    class SyntaxLinks(HTMLParser):
        def __init__(self):
            super().__init__()
            self.in_list = False
            self.in_summary = False
            self.compare_next = False
            self.groups = []
            self.lines = set()
            self.ids = set()

        def handle_starttag(self, tag, attrs):
            values = dict(attrs)
            if "id" in values:
                self.ids.add(values["id"])
            if tag == "summary":
                self.in_summary = True
            if tag == "ul" and self.compare_next:
                self.groups.append([])
                self.in_list = True
                self.compare_next = False
            if tag == "a":
                address = values.get("href", "")
                if self.in_list:
                    self.groups[-1].append(address)
                if address.startswith("#syntax-line-"):
                    self.lines.add(address[1:])

        def handle_data(self, value):
            if self.in_summary and "Compare this example in ten other languages" in value:
                self.compare_next = True

        def handle_endtag(self, tag):
            if tag == "summary":
                self.in_summary = False
            elif tag == "ul":
                self.in_list = False

    @lru_cache(maxsize=None)
    def translation_anchors(path):
        return CoursePage(path).ids

    directory = COURSES.parent / "library/language-courses"
    for source in sorted((*directory.glob("study-*.html"), *directory.glob("syntax-*.html"))):
        reader = SyntaxLinks()
        reader.feed(source.read_text(encoding="utf-8"))
        reader.close()
        assert reader.lines and reader.lines <= reader.ids, source
        assert reader.groups, source
        for addresses in reader.groups:
            routes = [urlsplit(address) for address in addresses]
            # Each translated program uses the same scenario, with its own language anchor.
            assert len({route.path for route in routes}) == 1, source
            languages = {route.fragment for route in routes}
            assert len(routes) == len(languages) == 10, source
            assert all(name.startswith("version-") for name in languages), source
            assert "version-" + source.stem.removeprefix("study-").removeprefix("syntax-") not in languages, source
            if source.stem != "study-umicom-c":
                assert "version-umicom-c" in languages, source
            for route in routes:
                assert route.fragment in translation_anchors(directory / route.path), (source, route)


def test_c_home_shows_one_introductory_project_after_first_programs():
    """A merged copy of an old outline must not give learners two starting points."""
    class CourseOutline(HTMLParser):
        def __init__(self):
            super().__init__()
            self.headings = []
            self.heading = None

        def handle_starttag(self, tag, attrs):
            if tag == "h2":
                self.heading = []

        def handle_data(self, data):
            if self.heading is not None:
                self.heading.append(data)

        def handle_endtag(self, tag):
            if tag == "h2" and self.heading is not None:
                self.headings.append(" ".join("".join(self.heading).split()))
                self.heading = None

    # The parser exposes comments and inert script bodies without parsing their
    # embedded markup as headings. Check only the sections visible to learners.
    outline = CourseOutline()
    outline.feed((COURSES / "learning-c" / "index.html").read_text(encoding="utf-8"))
    outline.close()
    assert len(outline.headings) == len(set(outline.headings)), outline.headings
    expected = ["Before the first exercise", "How to use this course", "First programs", "Practise with a project"]
    positions = [outline.headings.index(title) for title in expected]
    assert positions == sorted(positions), outline.headings
