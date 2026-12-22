#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: tests/test_studio_learning_pack.py
#
# PURPOSE:
#   Check portable native-pack publication and refusal without overwriting work.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#---------------------------------------------------------------------------
import importlib.util
import hashlib
import json
import re
from pathlib import Path
import pytest

ROOT = Path(__file__).resolve().parents[1]
SPEC = importlib.util.spec_from_file_location("prepare_studio_learning_pack", ROOT / "tools/prepare_studio_learning_pack.py")
pack = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(pack)


@pytest.fixture
def collection(tmp_path):
    (tmp_path / "guide.html").write_bytes(b"<h1>Read before running</h1>\n")
    metadata = {
        "schema": "bits2banking.learning.collection", "version": 1,
        "id": "example.course", "title": "Learning", "product": "bits2banking",
        "locale": "en", "revision": 1,
        "compatibility": {"minimum": [0, 9, 0], "maximum": [0, 9, 0]},
        "resources": [{"id": "intro", "title": "Introduction", "topic": "learning",
                       "kind": "guide", "path": "guide.html"}],
    }
    def save():
        (tmp_path / "collection.json").write_text(json.dumps(metadata), encoding="utf-8")
    save()
    return tmp_path, metadata, save


def test_native_schema_and_exact_hash(collection):
    root, _, _ = collection
    published = json.loads(pack.render_manifest(root))
    assert published["schema"] == "umicom.learning.pack"
    assert published["resources"][0]["sha256"] == hashlib.sha256((root / "guide.html").read_bytes()).hexdigest()
    assert published["compatibility"] == {"minimum": [0, 9, 0], "maximum": [0, 9, 0]}


def test_changed_lesson_requires_explicit_publication(collection):
    root, _, _ = collection
    assert pack.publish(root, write=True)
    original = (root / "learning-pack.json").read_bytes()
    (root / "guide.html").write_bytes(b"<h1>Changed</h1>\r\n")
    with pytest.raises(pack.PackError, match="stale"):
        pack.publish(root)
    assert (root / "learning-pack.json").read_bytes() == original
    assert pack.publish(root, write=True)
    assert not pack.publish(root)


@pytest.mark.parametrize("name", ["../outside.html", "/absolute", "a//b", "a/./b", "C:/file", "CON.txt", "a\\b", ".git/config"])
def test_unsafe_resource_paths(collection, name):
    root, metadata, save = collection
    metadata["resources"][0]["path"] = name
    save()
    with pytest.raises(pack.PackError):
        pack.render_manifest(root)


def test_duplicate_id_and_case_alias(collection):
    root, metadata, save = collection
    metadata["resources"].append(dict(metadata["resources"][0]))
    save()
    with pytest.raises(pack.PackError, match="Duplicate"):
        pack.render_manifest(root)
    metadata["resources"][1]["id"] = "other"
    metadata["resources"][1]["path"] = "GUIDE.HTML"
    save()
    with pytest.raises(pack.PackError, match="Duplicate"):
        pack.render_manifest(root)


def test_missing_resource_keeps_previous_manifest(collection):
    root, _, _ = collection
    pack.publish(root, write=True)
    original = (root / "learning-pack.json").read_bytes()
    (root / "guide.html").unlink()
    with pytest.raises(OSError):
        pack.publish(root, write=True)
    assert (root / "learning-pack.json").read_bytes() == original


def test_byte_bound_and_utf8_capacity(collection):
    root, metadata, save = collection
    metadata["title"] = "é" * 128
    save()
    with pytest.raises(pack.PackError, match="capacity"):
        pack.render_manifest(root)
    metadata["title"] = "Learning"
    save()
    (root / "guide.html").write_bytes(b"x" * (pack.MAX_RESOURCE_BYTES + 1))
    with pytest.raises(pack.PackError, match="byte limit"):
        pack.render_manifest(root)


@pytest.mark.parametrize("resources", [[], [None] * 257])
def test_resource_count_bounds(collection, resources):
    root, metadata, save = collection
    metadata["resources"] = resources
    save()
    with pytest.raises(pack.PackError, match="1 to 256"):
        pack.render_manifest(root)


def test_duplicate_json_key_is_not_silently_accepted(collection):
    root, _, _ = collection
    (root / "collection.json").write_text('{"schema":1,"schema":2}', encoding="utf-8")
    with pytest.raises(pack.PackError, match="Duplicate JSON"):
        pack.render_manifest(root)


def test_links_are_not_followed(collection):
    root, metadata, save = collection
    linked = root / "linked.html"
    try:
        linked.symlink_to(root / "guide.html")
    except OSError as error:
        pytest.skip(f"Host cannot create symlinks: {error}")
    metadata["resources"][0]["path"] = linked.name
    save()
    with pytest.raises(pack.PackError, match="Linked"):
        pack.render_manifest(root)


def test_failed_replace_keeps_old_manifest_and_cleans_temporary(collection, monkeypatch):
    root, _, _ = collection
    pack.publish(root, write=True)
    original = (root / "learning-pack.json").read_bytes()
    (root / "guide.html").write_bytes(b"<h1>Another edition</h1>\n")
    def refuse(*_):
        raise OSError("simulated write refusal")
    monkeypatch.setattr(pack.os, "replace", refuse)
    with pytest.raises(OSError):
        pack.publish(root, write=True)
    assert (root / "learning-pack.json").read_bytes() == original
    assert list(root.glob(".learning-pack-*.tmp")) == []


def test_published_course_collection_is_current():
    root = ROOT / "content/courses/framework-and-finance"
    assert pack.render_manifest(root) == (root / "learning-pack.json").read_bytes()


def test_course_links_resolve_to_declared_resources():
    from html.parser import HTMLParser
    import posixpath
    from urllib.parse import urlsplit

    class Links(HTMLParser):
        def __init__(self):
            super().__init__()
            self.links, self.anchors = [], set()

        def handle_starttag(self, tag, attributes):
            attrs = dict(attributes)
            if "id" in attrs:
                self.anchors.add(attrs["id"])
            if tag == "a" and "href" in attrs:
                self.links.append(attrs["href"])

    root = ROOT / "content/courses/framework-and-finance"
    metadata = json.loads((root / "learning-pack.json").read_text(encoding="utf-8"))
    pages = {}
    for resource in metadata["resources"]:
        parser = Links()
        parser.feed((root / resource["path"]).read_text(encoding="utf-8"))
        pages[resource["path"]] = parser
    for current, page in pages.items():
        for href in page.links:
            link = urlsplit(href)
            # Source references and acquisition guides open in the web edition.
            # The local contents, lesson routes and their fragments still have
            # to resolve entirely inside the selected native pack.
            if link.scheme == "https" and link.netloc == "github.com" and not link.query:
                repository, separator, source = link.path.partition("/blob/main/")
                if separator and repository == "/umicom-foundation/Bits2Banking":
                    assert not link.fragment and source.startswith(("learning-packs/", "labs/framework/"))
                    assert pack.plain_path(ROOT, source).is_file()
                    continue
                if separator and repository == "/umicom-foundation/umicom-framework":
                    assert not link.fragment and source.startswith(("include/umicom/", "src/", "tests/"))
                    assert ".." not in source.split("/") and source.endswith((".c", ".h"))
                    continue
            # The debugger lesson cites the upstream NTSTATUS definition for
            # readers using the web edition. Match the exact lesson and URL
            # so every local course route still reaches a declared resource.
            if current == "studio-workflows/lessons/read-a-32-bit-debugger-status.html" and href == (
                "https://learn.microsoft.com/en-us/openspecs/windows_protocols/ms-erref/"
                "596a1078-e883-4972-9bbc-49e60bebca55"
            ):
                continue
            assert not link.scheme and not link.netloc and not link.query
            target = posixpath.normpath(posixpath.join(posixpath.dirname(current), link.path)) if link.path else current
            if target.startswith("../"):
                from_course = root.relative_to(ROOT).as_posix()
                reference = posixpath.normpath(posixpath.join(from_course, target))
                local_guides = {"content/courses/learning-paths.html", "content/courses/index.html",
                                "content/courses/learning-c/index.html", "labs/framework/account-balances/main.c",
                                "labs/framework/account-balances/README.md",
                                "labs/framework/order-lifecycle/main.c"}
                local_manuscript = ("content/lessons/07-practical-domains/framework-and-finance/"
                                    + current.replace("/lessons/", "/").removesuffix(".html") + ".md")
                # Both full-library addresses exist as standalone files in the companion finder pack.
                # Check that contract before admitting either path in this protected collection.
                if reference in {"content/library/course-index/find.html",
                                 "content/library/language-courses/browse.html"}:
                    finder = json.loads((ROOT / "learning-packs/language-course-finder.json").read_text(encoding="utf-8"))
                    assert reference in {item["path"] for item in finder["resources"]}
                    local_guides.add(reference)
                # A messaging chapter may link to its own paired manuscript. Establish that
                # identity from the native course registry and its exact companion resource.
                # Treasury chapters retain their authored framework-studies paths. Apply the
                # same exact pairing and companion-pack checks instead of guessing a directory.
                module_name = current.split("/", 1)[0]
                if module_name in {"data-and-messaging", "treasury-operations"} and "/lessons/" in current:
                    module = root / module_name
                    registry = json.loads((module / "course.json").read_text(encoding="utf-8"))
                    pair = next(row for row in registry["lessons"]
                                if module_name + "/" + row["path"] == current)
                    paired_source = (module / pair["manuscript"]).resolve().relative_to(ROOT).as_posix()
                    if reference == paired_source:
                        companion_path = ROOT / "learning-packs" / f"framework-and-finance-{module_name}.json"
                        companion = json.loads(companion_path.read_text(encoding="utf-8"))
                        assert {"path": reference, "kind": "lesson"} in [
                            {"path": item["path"], "kind": item["kind"]} for item in companion["resources"]]
                        local_guides.add(reference)
                # The SDK exercise refers to a lesson in a different pack. Verify the actual
                # declared HTML lesson in that pack before allowing this cross-course route.
                if (current == "data-and-messaging/lessons/find-the-installed-messaging-example.html" and
                        reference == "content/courses/umicom-development/lessons/06-use-an-installed-sdk.html"):
                    sdk_pack = json.loads((ROOT / "learning-packs/umicom-development.json").read_text(encoding="utf-8"))
                    assert any(item["path"] == reference and item["kind"] == "lesson" for item in sdk_pack["resources"])
                    local_guides.add(reference)
                assert reference in local_guides or reference == local_manuscript, (current, href, reference)
                source_file = pack.plain_path(ROOT, reference)
                if link.fragment:
                    external_page = Links()
                    external_page.feed(source_file.read_text(encoding="utf-8"))
                    assert link.fragment in external_page.anchors, (current, href)
                continue
            assert target in pages, (current, href, target)
            if link.fragment:
                assert link.fragment in pages[target].anchors, (current, href)

    # A physically present lesson must also be admitted when its subject
    # catalogue declares it. The combined pack cannot silently omit a module's
    # later lessons while the website still advertises them.
    for course in sorted(root.glob("*/course.json")):
        lessons = json.loads(course.read_bytes())["lessons"]
        for lesson in lessons:
            path = f"{course.parent.name}/{lesson['path']}"
            assert path in pages, path


# Checked-in catalogues bypass the collection publisher, so they need their
# own native-capacity guard. Keep the reader's bounds instead of enlarging
# them to admit an ever-growing combined HTML/Markdown curriculum.
@pytest.mark.parametrize("manifest", sorted((ROOT / "learning-packs").glob("*.json")),
                         ids=lambda path: path.stem)
def test_checked_in_pack_obeys_native_capacity(manifest):
    data = manifest.read_bytes()
    value = json.loads(data.decode("utf-8"), object_pairs_hook=pack.unique_object)
    assert value["schema"] == "umicom.learning.pack"
    assert len(data) <= pack.MAX_MANIFEST_BYTES
    assert 1 <= len(value["resources"]) <= 256
    assert all(row["kind"] in {"guide", "lesson", "example", "image"} for row in value["resources"])
    ids = [row["id"] for row in value["resources"]]
    paths = [row["path"].casefold() for row in value["resources"]]
    assert len(ids) == len(set(ids))
    assert len(paths) == len(set(paths))


@pytest.mark.parametrize("slug", ["umicom-development", "llm-from-scratch", "umicom-kernel-from-scratch"])
def test_split_course_preserves_html_and_manuscript_coverage(slug):
    course_path = ROOT / "content" / "courses" / slug
    course = json.loads((course_path / "course.json").read_text(encoding="utf-8"))
    primary = json.loads((ROOT / "learning-packs" / (slug + ".json")).read_text(encoding="utf-8"))
    companion = json.loads((ROOT / "learning-packs" / (slug + "-manuscripts.json")).read_text(encoding="utf-8"))
    assert primary["id"] != companion["id"]
    primary_paths = {row["path"] for row in primary["resources"]}
    companion_paths = {row["path"] for row in companion["resources"]}
    for lesson in course["lessons"]:
        html = (course_path / lesson["path"]).resolve().relative_to(ROOT).as_posix()
        manuscript = (course_path / lesson["manuscript"]).resolve().relative_to(ROOT).as_posix()
        assert html in primary_paths, html
        assert manuscript in companion_paths, manuscript
    # Relocation between packs must never relax content identity checks.
    for catalogue in (primary, companion):
        for resource in catalogue["resources"]:
            source = pack.plain_path(ROOT, resource["path"])
            assert hashlib.sha256(source.read_bytes()).hexdigest() == resource["sha256"]


def test_checked_in_pack_identities_are_unique():
    manifests = sorted((ROOT / "learning-packs").glob("*.json"))
    identities = [json.loads(path.read_text(encoding="utf-8"))["id"] for path in manifests]
    assert len(identities) == len(set(identities))


def _course_lesson_count(manifest_name):
    if manifest_name.endswith("-desktop-workflows.json"):
        # These packs have a project introduction and written lessons. They
        # can be read offline without a parallel HTML course descriptor.
        project = manifest_name.removesuffix("-desktop-workflows.json")
        # Umicom Desk's original project guide keeps its public desktop.md address.
        guide_name = "desktop" if project == "desk" else project
        guide = f"content/library/projects/{guide_name}.md"
        directory = ROOT / "content/lessons" / project
        lessons = {file.relative_to(ROOT).as_posix() for file in directory.glob("*.md")}
        manifest = json.loads((ROOT / "learning-packs" / manifest_name).read_text(encoding="utf-8"))
        assert lessons
        assert [entry["path"] for entry in manifest["resources"] if entry["kind"] == "guide"] == [guide]
        assert {entry["path"] for entry in manifest["resources"] if entry["kind"] == "lesson"} == lessons
        return 1 + len(lessons)
    if manifest_name in {"umicom-kernel-from-scratch-practice.json", "language-syntax-reference.json"}:
        folder = ROOT / "learning-packs"
        if manifest_name == "umicom-kernel-from-scratch-practice.json":
            primary_name = "umicom-kernel-from-scratch.json"
            directories = [ROOT / "labs/native/boot-handoff", ROOT / "labs/native/physical-frame-runs"]
            expected = {file.relative_to(ROOT).as_posix() for directory in directories for file in directory.iterdir()
                        if file.name == "README.md" or file.name == "CMakeLists.txt" or file.suffix == ".c"}
            count = sum(path.endswith("/README.md") for path in expected)
        else:
            primary_name = "library-guides.json"
            directory = ROOT / "content/library/language-courses"
            expected = {file.relative_to(ROOT).as_posix() for file in directory.glob("syntax-*.html")}
            count = len(expected)
        primary = json.loads((folder / primary_name).read_text(encoding="utf-8"))
        companion = json.loads((folder / manifest_name).read_text(encoding="utf-8"))
        opening, *resources = companion["resources"]
        assert opening["kind"] == "guide"
        assert opening["path"] == "learning-packs/" + manifest_name.removesuffix(".json") + ".html"
        assert expected == {entry["path"] for entry in resources}
        assert expected.isdisjoint(entry["path"] for entry in primary["resources"])
        assert primary["id"] != companion["id"]
        return count
    if manifest_name == "language-course-finder.json":
        # Count the independently authored worked courses; alphabet and project-reading volumes have guide entries.
        finder = json.loads((ROOT / "learning-packs" / manifest_name).read_text(encoding="utf-8"))
        declared = {r["path"] for r in finder["resources"] if r["kind"] == "lesson"}
        root = ROOT / "content/library/language-courses"
        assert declared == {p.relative_to(ROOT).as_posix() for p in root.glob("study-*.html")}
        required = {p.relative_to(ROOT).as_posix() for p in root.glob("read-*.html")}
        required.update(p.relative_to(ROOT).as_posix() for p in (root.parent / "course-index").glob("*.html"))
        assert required <= {r["path"] for r in finder["resources"] if r["kind"] == "guide"}
        return len(declared)
    if manifest_name == "library-guides.json":
        # The library chapters are independent manuscripts. Landing pages and
        # artwork are included for readers but do not count as lessons.
        # The earlier rule recognised landing pages by their index filename.
        # Keep that rule visible. The explicitly named programming chooser
        # is also a guide, and must be present in the pack under that role.
        # expected = {page.relative_to(ROOT).as_posix()
        #             for page in (ROOT / "content/library").rglob("*.md") if page.name != "index.md"}
        chooser = "content/library/programming-foundations-and-projects.md"
        expected = {page.relative_to(ROOT).as_posix()
                    for page in (ROOT / "content/library").rglob("*.md")
                    if page.name != "index.md" and page.relative_to(ROOT).as_posix() != chooser}
        manifest = json.loads((ROOT / "learning-packs" / manifest_name).read_text(encoding="utf-8"))
        # The finder pages group links, so include and verify them as named guides alongside the earlier chooser.
        finder_guides = {"content/library/course-index/index.md", "content/library/language-courses/index.md",
                         "content/library/language-courses/execution.md", "content/library/language-courses/subjects.md",
                         "content/library/language-courses/c-and-assembly.md"}
        assert finder_guides <= {r["path"] for r in manifest["resources"] if r["kind"] == "guide"}
        expected.difference_update(finder_guides)
        # The virtual-machine project guide includes one authored boot-media lesson
        # outside the library directory. Verify that exact dependency before counting it.
        virtual_pc_lesson = "content/simple-steps/boot-media/review-a-pc-guest.md"
        virtual_machine_guide = ROOT / "content/library/projects/virtual-machine.md"
        assert "../../simple-steps/boot-media/review-a-pc-guest.md" in virtual_machine_guide.read_text(encoding="utf-8")
        expected.add(virtual_pc_lesson)
        assert [entry["kind"] for entry in manifest["resources"] if entry["path"] == chooser] == ["guide"]
        lessons = [entry["path"] for entry in manifest["resources"] if entry["kind"] == "lesson"]
        assert expected and len(lessons) == len(expected) and set(lessons) == expected
        return len(lessons)
    if manifest_name == "building-a-compiler-in-c-continuation.json":
        # Count only the registered lesson pairs that the main pack leaves for
        # its companion. Keep the main pack’s authenticated rows in place.
        course_root = ROOT / "content/courses/building-a-compiler-in-c"
        course = json.loads((course_root / "course.json").read_text(encoding="utf-8"))
        manifests = ROOT / "learning-packs"
        primary = json.loads((manifests / "building-a-compiler-in-c.json").read_text(encoding="utf-8"))
        companion = json.loads((manifests / manifest_name).read_text(encoding="utf-8"))
        assert primary["id"] != companion["id"]
        primary_paths = {row["path"] for row in primary["resources"]}
        expected = set()
        for lesson in course["lessons"]:
            html = (course_root / lesson["path"]).resolve().relative_to(ROOT).as_posix()
            manuscript = (course_root / lesson["manuscript"]).resolve().relative_to(ROOT).as_posix()
            assert (html in primary_paths) == (manuscript in primary_paths), html
            if html not in primary_paths:
                expected.update((html, manuscript))
        declared = [row["path"] for row in companion["resources"] if row["kind"] == "lesson"]
        assert expected and len(declared) == len(expected) and set(declared) == expected
        return len(declared) // 2
    # Project workbooks contain several named activities. Count each complete teaching page once,
    # and discover it independently from the published project chooser.
    if manifest_name == "first-projects.json":
        from html.parser import HTMLParser

        class ProjectLinks(HTMLParser):
            def __init__(self):
                super().__init__()
                self.paths = set()

            def handle_starttag(self, tag, attrs):
                href = dict(attrs).get("href", "")
                if tag == "a" and "#" not in href and (href.startswith("projects/") or href.endswith("/begin-here.html")):
                    self.paths.add("content/courses/" + href)

        chooser = ProjectLinks()
        chooser.feed((ROOT / "content/courses/first-projects.html").read_text(encoding="utf-8"))
        manifest = json.loads((ROOT / "learning-packs" / manifest_name).read_text(encoding="utf-8"))
        lessons = [row["path"] for row in manifest["resources"] if row["kind"] == "lesson"]
        assert chooser.paths and len(lessons) == len(chooser.paths) and set(lessons) == chooser.paths
        return len(lessons)
    # The cross-course pack collects checked activity guides from the practice
    # directory. Ordinary packs use the ordered lesson list in their course manifest.
    if manifest_name == "course-practice-catalogue.json":
        manifest = json.loads((ROOT / "learning-packs" / manifest_name).read_text(encoding="utf-8"))
        directory = ROOT / "content/simple-steps/practice"
        expected = {path.relative_to(ROOT).as_posix() for path in directory.glob("*.md")
                    if path.name != "index.md"}
        practice = [entry["path"] for entry in manifest["resources"]
                    if entry["kind"] == "guide" and entry["path"] in expected]
        assert expected and len(practice) == len(expected) and set(practice) == expected
        return len(practice)
    # Written collections have numbered manuscripts without an HTML course manifest.
    # Check their chapter coverage independently of the offline pack and catalogue.
    written_collections = {
        "c-language-foundations.json": "learning-c/foundations",
        "python-language-foundations.json": "02-programming/learning-python/foundations",
        "java-language-foundations.json": "03-native-code/learning-java/foundations",
        "php-language-foundations.json": "04-web/learning-php/foundations",
        "cpp-language-foundations.json": "03-native-code/learning-cpp/foundations",
        "cobol-language-foundations.json": "03-native-code/learning-cobol/foundations",
        "erlang-language-foundations.json": "02-programming/learning-erlang/foundations",
        "fortran-language-foundations.json": "03-native-code/learning-fortran/foundations",
        "freebasic-language-foundations.json": "03-native-code/learning-freebasic/foundations",
        "go-language-foundations.json": "02-programming/learning-go/foundations",
        "haskell-language-foundations.json": "02-programming/learning-haskell/foundations",
        "powershell-language-foundations.json": "02-programming/learning-powershell/foundations",
        "r-language-foundations.json": "02-programming/learning-r/foundations",
        "d-language-foundations.json": "03-native-code/learning-d/foundations",
        "umicom-c-language-foundations.json": "03-native-code/umicom-c-keyword-reference/foundations",
        "daily-cash-practice.json": "07-practical-domains/daily-cash-practice",
        "shell-practice.json": "02-programming/shell-practice",
        "web-graphics.json": "04-web/web-graphics",
    }
    foundation_collections = {
        "core-language-foundations.json": ".",
        "web-data-foundations.json": "web-data",
        "systems-language-foundations.json": "systems",
        "functional-language-foundations.json": "functional",
        "shell-text-foundations.json": "shell-text",
        "application-language-foundations.json": "applications",
        "numerical-graphics-foundations.json": "numerical",
    }
    computer_collections = {
        "computer-to-c.json": "computer-to-c",
        "computer-to-c-riscv64.json": "computer-to-c/riscv64",
        # This unit has its own pack and ordered lesson inventory.
        "computer-to-c-pointers.json": "computer-to-c/pointers",
        # The record exercises have a separate lesson order and opening guide.
        "computer-to-c-records.json": "computer-to-c/records",
        # Check the separate editing unit in its own reading order.
        "computer-to-c-editing.json": "computer-to-c/editing",
        # Check the growing album independently so its resources stay within the native limit.
        "computer-to-c-growing.json": "computer-to-c/growing",
        # Keep the reception exercises in their own ordered collection after the full album.
        "computer-to-c-lookup.json": "computer-to-c/lookup",
        # Check every bookmark lesson against its own offline collection.
        "computer-to-c-bookmarks.json": "computer-to-c/bookmarks",
        # Check every named bookmark lesson against its own offline collection.
        "computer-to-c-named-marks.json": "computer-to-c/named-marks",
        # Check each partial name search lesson against its own offline collection.
        "computer-to-c-partial-names.json": "computer-to-c/partial-names",
        # Check each two-word exercise against its own offline collection.
        "computer-to-c-two-words.json": "computer-to-c/two-words",
        # Check each photo date lesson against its own offline collection.
        "computer-to-c-photo-dates.json": "computer-to-c/photo-dates",
        # Check each camera clock lesson against its own offline collection.
        "computer-to-c-camera-clock.json": "computer-to-c/camera-clock",
        # Check each two-camera lesson against its own offline collection.
        "computer-to-c-two-cameras.json": "computer-to-c/two-cameras",
        # Check each file lesson against its own offline collection.
        "computer-to-c-print-report.json": "computer-to-c/print-report",
        # Check each caption lookup lesson against its own offline collection.
        "computer-to-c-match-photos.json": "computer-to-c/match-photos",
        # Keep printer verification lessons with their sample files.
        "computer-to-c-photo-approvals.json": "computer-to-c/photo-approvals",
        # Include the sample inputs for the caption tests.
        "computer-to-c-caption-tests.json": "computer-to-c/caption-tests",
        # Keep the compare-lines practice files available in the offline lesson set.
        "computer-to-c-compare-lines.json": "computer-to-c/compare-lines",
        # Keep the long-lines practice files available in the offline lesson set.
        "computer-to-c-long-lines.json": "computer-to-c/long-lines",
        # Keep the line-tests practice files available in the offline lesson set.
        "computer-to-c-line-tests.json": "computer-to-c/line-tests",
        # Keep the align-lines practice files available in the offline lesson set.
        "computer-to-c-align-lines.json": "computer-to-c/align-lines",
        # Check the setup, repair and GTK lessons in the same order as the course.
        "first-workspace.json": "first-workspace",
        # Include the callback and multi-file lessons in the ordered C inventory.
        "visitor-desk-c.json": "visitor-desk-c",
        # Check the setup and comparison pages alongside the input exercises.
        "reading-input-c.json": "reading-input-c",
        # Keep the desk exercises in step with their shared reader and recording guides.
        "visitor-rows-c.json": "visitor-rows-c",
        # Keep the visitor file setup and exercises in teaching order.
        "visitor-files-c.json": "visitor-files-c",
        # Include command input and the complete menu in the ordered catalogue.
        "visitor-menu-c.json": "visitor-menu-c",
        # Bind the ordered visitor-search exercises to their source inventory.
        "visitor-search-c.json": "visitor-search-c",
        # Bind the ordered visitor-words exercises to their source inventory.
        "visitor-words-c.json": "visitor-words-c",
        # Bind the ordered visitor-results exercises to their source inventory.
        "visitor-results-c.json": "visitor-results-c",
        # Bind the ordered visitor-window exercises to their source inventory.
        "visitor-window-c.json": "visitor-window-c",
        # Bind the ordered visitor-refresh exercises to their source inventory.
        "visitor-refresh-c.json": "visitor-refresh-c",
        # Bind the ordered visitor-index exercises to their source inventory.
        "visitor-index-c.json": "visitor-index-c",
        # Bind the ordered visitor-prefix exercises to their source inventory.
        "visitor-prefix-c.json": "visitor-prefix-c",
        # Bind the ordered visitor-pages exercises to their source inventory.
        "visitor-pages-c.json": "visitor-pages-c",
        # Bind the ordered visitor-controls exercises to their source inventory.
        "visitor-controls-c.json": "visitor-controls-c",
        # Bind the ordered visitor-counts exercises to their source inventory.
        "visitor-counts-c.json": "visitor-counts-c",
        # Bind the ordered visitor-save exercises to their source inventory.
        "visitor-save-c.json": "visitor-save-c",
        # Bind the ordered visitor-review exercises to their source inventory.
        "visitor-review-c.json": "visitor-review-c",
        # Bind the ordered visitor-choice exercises to their source inventory.
        "visitor-choice-c.json": "visitor-choice-c",
        # Bind the ordered visitor-amend exercises to their source inventory.
        "visitor-amend-c.json": "visitor-amend-c",
        # Bind the ordered visitor-pick exercises to their source inventory.
        "visitor-pick-c.json": "visitor-pick-c",
        # Bind the ordered visitor-reference exercises to their source inventory.
        "visitor-reference-c.json": "visitor-reference-c",
        # Bind the ordered visitor-register exercises to their source inventory.
        "visitor-register-c.json": "visitor-register-c",
        # Bind the ordered visitor-compare exercises to their source inventory.
        "visitor-compare-c.json": "visitor-compare-c",
        # Bind the ordered visitor-recheck exercises to their source inventory.
        "visitor-recheck-c.json": "visitor-recheck-c",
        # Bind the ordered visitor-confirm exercises to their source inventory.
        "visitor-confirm-c.json": "visitor-confirm-c",
        # Bind the ordered visitor-write exercises to their source inventory.
        "visitor-write-c.json": "visitor-write-c",
        # Bind the ordered visitor-approval exercises to their source inventory.
        "visitor-approval-c.json": "visitor-approval-c",
        # Bind the ordered visitor-tests exercises to their source inventory.
        "visitor-tests-c.json": "visitor-tests-c",
        # Bind the ordered visitor-command exercises to their source inventory.
        "visitor-command-c.json": "visitor-command-c",
        # Bind the ordered visitor-verify exercises to their source inventory.
        "visitor-verify-c.json": "visitor-verify-c",
        # Bind the ordered visitor-repair exercises to their source inventory.
        "visitor-repair-c.json": "visitor-repair-c",
        # Bind the ordered visitor-debug exercises to their source inventory.
        "visitor-debug-c.json": "visitor-debug-c",
        # Bind the ordered visitor-fields exercises to their source inventory.
        "visitor-fields-c.json": "visitor-fields-c",
        # Bind the ordered visitor-lines exercises to their source inventory.
        "visitor-lines-c.json": "visitor-lines-c",
        # Bind the ordered visitor-printer exercises to their source inventory.
        "visitor-printer-c.json": "visitor-printer-c",
        # Bind the ordered visitor-receipts exercises to their source inventory.
        "visitor-receipts-c.json": "visitor-receipts-c",
        # Bind the ordered visitor-slip exercises to their source inventory.
        "visitor-slip-c.json": "visitor-slip-c",
        # Bind the ordered visitor-book exercises to their source inventory.
        "visitor-book-c.json": "visitor-book-c",
        # Bind the ordered visitor-restore exercises to their source inventory.
        "visitor-restore-c.json": "visitor-restore-c",
        # Bind the ordered visitor-snapshot exercises to their source inventory.
        "visitor-snapshot-c.json": "visitor-snapshot-c",
        # Bind the ordered visitor-recovery exercises to their source inventory.
        "visitor-recovery-c.json": "visitor-recovery-c",
        # Bind the ordered visitor-revision exercises to their source inventory.
        "visitor-revision-c.json": "visitor-revision-c",
        "classroom-stock.json": "computer-to-c/classroom-stock",
        "tms-cash-forecast-c.json": "computer-to-c/tms-cash-forecast",
        "assembly-foundations.json": "computer-to-c/assembly-foundations",
    }
    if manifest_name in written_collections:
        directory = ROOT / "content/lessons" / written_collections[manifest_name]
        expected = {path.relative_to(ROOT).as_posix()
                    for path in directory.glob("[0-9][0-9]-*.md")}
        kind = "lesson"
    # The core pack previously supplied the only directory here. Both packs
    # now use the same source inventory and opening-guide check.
    # Superseded single-pack selection preserved for review.
    # elif manifest_name == "core-language-foundations.json":
    #     directory = ROOT / "content/start/language-introductions"
    # The earlier branch covered the core pack and the web and data pack.
    # Select the source directory by manifest so all foundation packs use
    # the same opening-guide and complete-lesson checks below.
    # elif manifest_name in ("core-language-foundations.json", "web-data-foundations.json"):
    #     directory = ROOT / "content/start/language-introductions"
    #     if manifest_name == "web-data-foundations.json":
    #         directory = directory / "web-data"
    # The earlier branch kept all foundations under language-introductions.
    # The computer route has its own directory and uses the same inventory check.
    # elif manifest_name in foundation_collections:
    #     directory = ROOT / "content/start/language-introductions" / foundation_collections[manifest_name]
    # The earlier branch handled one computer course directory.
    # Both tracks now share the existing lesson inventory and overview checks.
    # elif manifest_name in foundation_collections or manifest_name == "computer-to-c.json":
    #     if manifest_name == "computer-to-c.json":
    #         directory = ROOT / "content/start/computer-to-c"
    elif manifest_name in foundation_collections or manifest_name in computer_collections:
        if manifest_name in computer_collections:
            directory = ROOT / "content/start" / computer_collections[manifest_name]
        else:
            directory = ROOT / "content/start/language-introductions" / foundation_collections[manifest_name]
        expected = {path.relative_to(ROOT).as_posix() for path in directory.glob("*.md")
                    if path.name != "index.md"}
        manifest = json.loads((ROOT / "learning-packs" / manifest_name).read_text(encoding="utf-8"))
        first = manifest["resources"][0]
        # The earlier assertion was specific to the core pack. The guide
        # is still the index, now derived from the selected directory.
        # assert first["path"] == "content/start/language-introductions/index.md"
        assert first["path"] == (directory / "index.md").relative_to(ROOT).as_posix()
        assert first["kind"] == "guide"
        if manifest_name in computer_collections:
            ordered = [entry["path"] for entry in manifest["resources"] if entry["kind"] == "lesson"]
            assert ordered == sorted(expected)
        kind = "lesson"
    elif manifest_name == "study-on-any-device.json":
        # This collection opens complete guides. Its catalogue total counts
        # those guides, including the landing pages that link between media.
        expected = {
            "content/start/study-on-any-device.md",
            "content/practice/index.md",
            "content/start/technology-topic-map.md",
            "content/simple-steps/course-guides/index.md",
            "content/simple-steps/index.md",
            "content/wiki/index.md",
            "content/wiki/course-maintenance.md",
            "content/umicom/bits2banking-desktop-reader.md",
        }
        kind = "guide"
    else:
        expected = None
    if expected is not None:
        manifest = json.loads((ROOT / "learning-packs" / manifest_name).read_text(encoding="utf-8"))
        paths = [entry["path"] for entry in manifest["resources"] if entry["kind"] == kind]
        assert expected and len(paths) == len(expected) and set(paths) == expected
        assert all((ROOT / path).is_file() for path in expected)
        return len(paths)
    slug = manifest_name.removesuffix(".json").removesuffix("-manuscripts")
    course = ("framework-and-finance/" + slug.removeprefix("framework-and-finance-")
              if slug.startswith("framework-and-finance-") else slug)
    value = json.loads((ROOT / "content/courses" / course / "course.json").read_text(encoding="utf-8"))
    # Setup-first courses retain their original chapter numbers. Count each new step once across both editions.
    # The earlier count is retained here for contributors comparing the two course formats.
    # return len(value["lessons"])
    return len(value.get("gettingStarted", [])) + len(value["lessons"])


def test_riscv_journey_keeps_simulator_links_in_comments():
    """The retired browser simulator remains available in source history."""
    locations = (
        (ROOT / "content/courses/learning-riscv-assembly/lessons", ".html"),
        (ROOT / "content/lessons/03-native-code/learning-riscv-assembly", ".md"),
    )
    for directory, extension in locations:
        for stem in ("set-up-your-workspace", "add-two-journey-times", "choose-a-journey-limit"):
            page = directory / (stem + extension)
            active = re.sub(r"<!--.*?-->", "", page.read_text(encoding="utf-8"), flags=re.DOTALL)
            assert "https://ripes.me" not in active.casefold(), page
            assert "https://github.com/mortbopet/ripes" not in active.casefold(), page

@pytest.mark.parametrize("course_name", ["learning-c","learning-cpp","learning-java","learning-python","learning-javascript","learning-d","learning-rust","learning-pascal","learning-freebasic","umicom-c-keyword-reference","learning-riscv-assembly"])
def test_course_starts_open_in_order_in_both_offline_editions(course_name):
    """A learner can open setup, arithmetic and a decision in order from the local pack."""
    course = ROOT / "content/courses" / course_name
    registry = json.loads((course / "course.json").read_text(encoding="utf-8"))
    pack_path = ROOT / "learning-packs" / (course_name + ".json")
    manifest = json.loads(pack_path.read_text(encoding="utf-8"))
    # Check lesson resources so an image, guide or website-only link cannot stand in for a missing step.
    resources = {item["path"] for item in manifest["resources"] if item["kind"] == "lesson"}
    starts = registry["gettingStarted"]
    # The Journey list can follow a longer foundation route in the same manifest.
    # assert [Path(step["path"]).stem for step in starts] == [
    #     "set-up-your-workspace", "add-two-journey-times", "choose-a-journey-limit"
    # ]
    # The original Journey lives directly in lessons/. Named subdirectories
    # are additional workshops and each retains its own order and coverage.
    # The former exclusion only knew about the first such subdirectory.
    # journey = [step for step in starts if not step["path"].startswith("lessons/foundations/")]
    journey = [step for step in starts if Path(step["path"]).parent == Path("lessons")]
    assert [Path(step["path"]).stem for step in journey] == [
        "set-up-your-workspace", "add-two-journey-times", "choose-a-journey-limit"
    ]
    for step in starts:
        for field in ("path", "manuscript"):
            lesson = (course / step[field]).resolve()
            assert lesson.is_file() and lesson.relative_to(ROOT).as_posix() in resources


def test_equipment_desk_workshop_keeps_its_five_lessons_in_both_editions():
    # The catalogue must teach setup before compilation, selection and repetition.
    # Check both paths so reordering the manuscript independently is also caught.
    course = ROOT / "content/courses/learning-c"
    steps = json.loads((course / "course.json").read_bytes())["gettingStarted"]
    expected = ["01-set-up", "02-values", "03-build", "04-decide", "05-repeat"]
    workshop = [step for step in steps if Path(step["path"]).parent == Path("lessons/equipment-desk")]
    assert [step["path"] for step in workshop] == [
        f"lessons/equipment-desk/{name}.html" for name in expected
    ]
    assert [step["manuscript"] for step in workshop] == [
        f"../../lessons/learning-c/equipment-desk/{name}.md" for name in expected
    ]


def test_rust_foundations_precede_the_original_rust_lessons():
    course = ROOT / "content/courses/learning-rust"
    registry = json.loads((course / "course.json").read_text(encoding="utf-8"))
    manifest = json.loads((ROOT / "learning-packs/learning-rust.json").read_text(encoding="utf-8"))
    starts = registry["gettingStarted"]
    assert [Path(step["path"]).stem for step in starts] == [
        "01-set-up-rust",
        "02-how-a-rust-program-runs",
        "03-review-the-rust-basics",
        "04-read-one-check-from-the-terminal",
        "05-check-the-two-fields",
        "06-review-several-checks",
        "07-read-a-handoff-file",
        "08-test-the-handoff-rules",
        "set-up-your-workspace",
        "add-two-journey-times",
        "choose-a-journey-limit",
    ]
    expected = [(course / step[field]).resolve().relative_to(ROOT).as_posix()
                for step in starts + registry["lessons"]
                for field in ("path", "manuscript")]
    resources = [row["path"] for row in manifest["resources"] if row["kind"] == "lesson"]
    assert resources == expected

def test_kotlin_foundations_precede_existing_lessons_in_both_editions():
    course = ROOT / "content/courses/learning-kotlin"
    registry = json.loads((course / "course.json").read_text(encoding="utf-8"))
    pack = json.loads((ROOT / "learning-packs/learning-kotlin.json").read_text(encoding="utf-8"))
    starts = registry["gettingStarted"]
    assert [Path(step["path"]).stem for step in starts] == [
        "01-set-up-kotlin",
        "02-how-a-kotlin-program-works",
        "03-review-the-kotlin-basics",
        "04-read-and-check-a-workspace-profile",
        "05-write-a-workspace-profile",
        "06-kotlin-22-reserved-tokens",
        "07-kotlin-22-contextual-keywords",
        "08-kotlin-22-declaration-modifiers",
    ]
    assert len(registry["lessons"]) == 12
    opening_paths = [(course / step[field]).resolve() for step in starts
                     for field in ("path", "manuscript")]
    resources = [row["path"] for row in pack["resources"] if row["kind"] == "lesson"]
    assert all(path.is_file() for path in opening_paths)
    assert resources[:len(opening_paths)] == [path.relative_to(ROOT).as_posix() for path in opening_paths]
    assert resources[len(opening_paths)] == (course / registry["lessons"][0]["path"]).relative_to(ROOT).as_posix()

def test_pascal_foundations_precede_the_journey_in_the_offline_pack():
    course = ROOT / "content/courses/learning-pascal"
    registry = json.loads((course / "course.json").read_text(encoding="utf-8"))
    pack = json.loads((ROOT / "learning-packs/learning-pascal.json").read_text(encoding="utf-8"))
    starts = registry["gettingStarted"]
    assert [Path(step["path"]).stem for step in starts] == [
        "01-set-up-free-pascal",
        "02-how-pascal-programs-are-organised",
        "03-review-the-pascal-basics",
        "04-route-a-support-ticket",
        "05-save-a-ticket-routing-receipt",
        "06-reserved-words-programs-and-decisions",
        "07-reserved-words-units-and-types",
        "08-contextual-words-and-built-in-names",
        "set-up-your-workspace",
        "add-two-journey-times",
        "choose-a-journey-limit",
    ]
    assert len(registry["lessons"]) == 13
    opening_paths = [(course / step[field]).resolve().relative_to(ROOT).as_posix()
                     for step in starts for field in ("path", "manuscript")]
    resources = [row["path"] for row in pack["resources"] if row["kind"] == "lesson"]
    assert resources[:len(opening_paths)] == opening_paths

def test_pine_script_pack_keeps_foundations_before_the_original_indicators():
    course = ROOT / "content/courses/learning-pinescript"
    registry = json.loads((course / "course.json").read_text(encoding="utf-8"))
    pack = json.loads((ROOT / "learning-packs/learning-pinescript.json").read_text(encoding="utf-8"))
    sequence = registry["gettingStarted"] + registry["lessons"]
    assert [Path(step["path"]).stem for step in sequence] == [
        "01-prepare-a-local-chart-workspace",
        "02-how-pine-reads-a-chart",
        "03-review-bars-and-earlier-values",
        "01-a-chart-and-a-price-series",
        "02-live-bars-and-confirmed-values",
        "04-read-a-chart-input-and-its-history",
        "05-decide-when-to-send-a-chart-alert",
        "06-trace-a-simulated-order",
        "07-compare-a-chart-window-in-pine-and-c",
        "08-pine-script-v6-keywords",
        # Preserve the complete original order before the linked basket project.
        "01-set-up-a-chart",
        "02-compare-two-assets",
        "03-build-two-baskets",
        "04-first-indicator",
        "05-eight-fund-indicator",
        "06-review-in-trader",
    ]
    available = [(course / step[field]).resolve() for step in sequence
                 for field in ("path", "manuscript")]
    assert all(file.is_file() for file in available)
    assert [row["path"] for row in pack["resources"] if row["kind"] == "lesson"] == [
        file.relative_to(ROOT).as_posix() for file in available
    ]

def test_offline_html_catalogue_uses_current_lesson_counts():
    from html.parser import HTMLParser

    class Rows(HTMLParser):
        def __init__(self):
            super().__init__()
            self.rows, self.row, self.cell = [], None, None
            self.inert = 0

        def handle_starttag(self, tag, attrs):
            if tag == "template":
                self.inert += 1
            if self.inert:
                return
            if tag == "tr":
                self.row = []
            elif tag == "td" and self.row is not None:
                self.cell = ""

        def handle_data(self, data):
            if not self.inert and self.cell is not None:
                self.cell += data

        def handle_endtag(self, tag):
            if tag == "template" and self.inert:
                self.inert -= 1
                return
            if self.inert:
                return
            if tag == "td" and self.row is not None and self.cell is not None:
                self.row.append(self.cell.strip())
                self.cell = None
            elif tag == "tr" and self.row is not None:
                self.rows.append(self.row)
                self.row = None

    parser = Rows()
    parser.feed((ROOT / "learning-packs/index.html").read_text(encoding="utf-8"))
    listed = set()
    for row in parser.rows:
        if len(row) == 3 and row[1].startswith("learning-packs/"):
            name = row[1].removeprefix("learning-packs/")
            assert int(row[2]) == _course_lesson_count(name), row
            listed.add(name)
    assert listed == {p.name for p in (ROOT / "learning-packs").glob("*.json")}


def test_offline_markdown_catalogue_remains_one_current_table():
    import re
    text = (ROOT / "learning-packs/README.md").read_text(encoding="utf-8")
    # Retained historical rows must stay outside the active Markdown table:
    # a comment or blank line between rows terminates the table in Markdown.
    active = re.sub(r"<!--[\s\S]*?-->", "", text)
    # Keep the previous marker usable for course-only copies of the catalogue.
    table = "| Course or collection | Manifest path | Lessons or exercises |"
    if table in active:
        start = active.index(table)
    else:
        start = active.index("| Course | Manifest path | Lessons |")
    end = active.index("## Keep native packs stable", start)
    lines = active[start:end].strip().splitlines()
    assert all(line.startswith("|") for line in lines)
    rows = re.findall(r"^\|[^\n]*?\x60learning-packs/([^\x60]+)\x60\s*\|\s*(\d+)\s*\|$", active, re.M)
    assert {name for name, _ in rows} == {p.name for p in (ROOT / "learning-packs").glob("*.json")}
    for name, count in rows:
        assert int(count) == _course_lesson_count(name), name

@pytest.mark.parametrize("manifest", sorted((ROOT / "learning-packs").glob("*.json")),
                         ids=lambda path: path.stem)
def test_every_checked_in_pack_resource_matches_source_bytes(manifest):
    """Every edition binds exact bytes, including ordinary manuscript packs.

    The split-course checks above verify discovery for those specific courses.
    This independent content check covers the complete catalogue so a navigation
    edit cannot silently leave another course with stale offline checksums.
    """
    value = json.loads(manifest.read_text(encoding="utf-8"),
                       object_pairs_hook=pack.unique_object)
    for resource in value["resources"]:
        source = pack.plain_path(ROOT, resource["path"])
        actual = hashlib.sha256(source.read_bytes()).hexdigest()
        assert actual == resource["sha256"], (
            str(manifest.relative_to(ROOT)) + ": " + resource["path"])

