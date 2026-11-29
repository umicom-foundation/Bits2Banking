"""Umicom Bits2Banking
File: tests/test_mkdocs_config07.py

PURPOSE:
Regression coverage for real malformed YAML, original chapters, and nav paths.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
"""
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
SCRIPT = ROOT / 'tools' / 'check_mkdocs_config.py'
CONFIG = ROOT / 'mkdocs.yml'


def run(config: Path, *args: str) -> subprocess.CompletedProcess[str]:
    return subprocess.run([sys.executable, str(SCRIPT), '--config', str(config), *args],
                          capture_output=True, text=True, timeout=15, check=False)


def test_complete_restored_navigation_is_valid_yaml():
    result = run(CONFIG, '--syntax-only')
    assert result.returncode == 0, result.stderr


def test_corrupted_sibling_indentation_reports_line_numbers(tmp_path: Path):
    # This deliberately recreates the style of reported error near lines 65-78.
    text = CONFIG.read_text(encoding='utf-8')
    # The old substitution depended on the first matching spelling and on
    # which real lines happened to surround it. Historical comments can put
    # that title far from the line where a YAML parser detects the error.
    # bad = text.replace('  - "Computer fundamentals":', '    - "Computer fundamentals":', 1)
    # Insert adjacent siblings below the actual nav key and misindent the
    # second. The diagnostic must show the line, column and offending title.
    anchor = "\nnav:\n"
    assert text.count(anchor) == 1
    broken_siblings = '  - Fixture home: index.md\n    - "Computer fundamentals": bits.md\n'
    bad = text.replace(anchor, anchor + broken_siblings, 1)
    assert bad != text
    config = tmp_path / 'mkdocs.yml'
    config.write_text(bad, encoding='utf-8')
    result = run(config, '--syntax-only')
    assert result.returncode == 2
    assert 'Line ' in result.stderr
    assert 'Computer fundamentals' in result.stderr


def test_missing_selected_page_refuses_success(tmp_path: Path):
    config = tmp_path / 'mkdocs.yml'
    config.write_text(CONFIG.read_text(encoding='utf-8'), encoding='utf-8')
    (tmp_path / 'content').mkdir()
    result = run(config)
    assert result.returncode == 3
    assert 'missing page' in result.stderr.lower()


def test_duplicate_nav_entry_refuses_success(tmp_path: Path):
    text = CONFIG.read_text(encoding='utf-8')
    duplicate = '  - Again: index.md\n'
    config = tmp_path / 'mkdocs.yml'
    config.write_text(text.replace('nav:\n', 'nav:\n' + duplicate, 1), encoding='utf-8')
    (tmp_path / 'content').mkdir()
    result = run(config)
    assert result.returncode == 3
    assert 'more than once' in result.stderr


def test_ten_legacy_islam_chapters_are_preserved():
    import yaml
    doc = yaml.safe_load(CONFIG.read_text(encoding='utf-8'))
    # The former lookup checked a top-level tab. Preserve it here to explain
    # the change: the book now has a permanent subject shelf inside Courses.
    # section = [entry['Volume 1 — Islam: Blueprint for Life'] for entry in doc['nav']
    #            if isinstance(entry, dict) and 'Volume 1 — Islam: Blueprint for Life' in entry]
    courses = [entry['Courses'] for entry in doc['nav'] if 'Courses' in entry]
    assert len(courses) == 1
    shelf = [entry['Faith and service'] for entry in courses[0] if 'Faith and service' in entry]
    assert len(shelf) == 1
    section = [entry['Volume 1 — Islam: Blueprint for Life'] for entry in shelf[0]
               if 'Volume 1 — Islam: Blueprint for Life' in entry]
    assert len(section) == 1
    paths = [next(iter(page.values())) for page in section[0]]
    from importlib.util import spec_from_file_location, module_from_spec
    spec = spec_from_file_location('mkdocs_check07', SCRIPT)
    module = module_from_spec(spec)
    assert spec is not None and spec.loader is not None
    spec.loader.exec_module(module)
    original = [path.rsplit('/', 1)[-1] for path in paths
                if path.rsplit('/', 1)[-1] in module.ORIGINAL_ISLAM_CHAPTERS]
    assert tuple(original) == module.ORIGINAL_ISLAM_CHAPTERS


def test_learner_entry_points():
    import yaml
    navigation = yaml.safe_load(CONFIG.read_text(encoding='utf-8'))['nav']
    # A newly added lesson belongs inside a subject or project. Keeping these
    # six entry points visible prevents individual exercises filling the tab bar.
    # The former six-tab assertion predates the dedicated programming course
    # shelf. Keep its exact list here. Each of the seven courses can now be
    # opened directly without listing individual exercises across the tab bar.
    # assert [next(iter(entry)) for entry in navigation] == [
    #     'Home', 'Get started', 'Step-by-step guides', 'Courses', 'Projects', 'Library and help']
    assert [next(iter(entry)) for entry in navigation] == [
        'Home', 'Get started', 'Step-by-step guides', 'Courses',
        'Programming foundations and projects', 'Projects', 'Library and help']
    assert navigation[0]['Home'] == 'index.md'
    assert navigation[1]['Get started'][0] == {'Start here': 'start/index.md'}


# This check formerly searched the whole configuration, including commented menu history.
# The shared fixture reads active destinations and preserves their order and duplicates.
# def test_lesson_07_pages_appear_once_in_navigation():
#     cfg = CONFIG.read_text(encoding='utf-8')
def test_lesson_07_pages_appear_once_in_navigation(active_menu_paths):
    cfg = active_menu_paths
    for p in (
        'lessons/05-engineering/63-repair-a-mkdocs-configuration.md',
        'lessons/03-native-code/64-test-allocation-failures.md',
        'lessons/03-native-code/65-parse-bounded-http-bytes.md',
        'lessons/05-engineering/66-fuzz-bytes-and-check-contracts.md',
    ):
        assert cfg.count(p) == 1
        assert (ROOT / 'content' / p).is_file()


def test_programming_tab_contains_each_complete_course(active_menu_paths):
    import json
    import yaml

    # A course may have companions beyond its main descriptor. Check all its
    # manuscripts and retain the descriptor's teaching order for the chapters.
    sections = yaml.safe_load(CONFIG.read_text(encoding="utf-8-sig"))["nav"]
    tab = next(item["Programming foundations and projects"] for item in sections
               if "Programming foundations and projects" in item)
    assert tab[0] == {"Choose a course": "library/programming-foundations-and-projects.md"}
    directories = {
        "Introduction to Programming": "02-programming/introduction-to-programming",
        "Learning Data Structures": "02-programming/learning-data-structures",
        "Learning Algorithms": "02-programming/learning-algorithms",
        "Learning Pascal": "02-programming/learning-pascal",
        "Safer C Programming": "03-native-code/safer-c-programming",
        "Building a Text Editor in C": "05-engineering/building-a-text-editor",
        "Programming-language project": "05-engineering/building-a-compiler-in-c",
    }
    assert [next(iter(item)) for item in tab[1:]] == list(directories)
    content = ROOT / "content"
    for item in tab[1:]:
        name, chapters = next(iter(item.items()))
        folder = content / "lessons" / directories[name]
        course = content / "courses" / folder.name
        outline = json.loads((course / "course.json").read_text(encoding="utf-8-sig"))
        paths = [next(iter(page.values())) for page in chapters]
        expected = [(course / row["manuscript"]).resolve().relative_to(content).as_posix()
                    for row in outline["lessons"]]
        assert chapters[0] == {"Course guide": (folder / "index.md").relative_to(content).as_posix()}
        # The earlier check preceded foundation manuscripts stored in a course subfolder.
        # assert paths[1:1 + len(expected)] == expected, name
        # assert set(paths) == {path.relative_to(content).as_posix() for path in folder.glob("*.md")}, name
        foundation_folder = folder / "foundations"
        openings = [(course / step["manuscript"]).resolve()
                    for step in outline.get("gettingStarted", [])]
        foundations = [path.relative_to(content).as_posix() for path in openings
                       if path.parent == foundation_folder]
        assert set(foundations) == {path.relative_to(content).as_posix()
                                    for path in foundation_folder.glob("*.md")}, name
        ordered = foundations + expected
        assert paths[1:1 + len(ordered)] == ordered, name
        manuscripts = {path.relative_to(content).as_posix() for path in folder.glob("*.md")}
        assert set(paths) == manuscripts | set(foundations), name
        assert all(active_menu_paths.count(path) == 1 for path in paths), name
