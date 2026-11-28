"""Umicom Bits2Banking
File: tests/conftest.py

PURPOSE:
Share the ordered list of published menu destinations across lesson checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
"""
from importlib.util import module_from_spec, spec_from_file_location
from pathlib import Path

import pytest
import yaml


@pytest.fixture(scope="session")
def active_menu_paths() -> tuple[str, ...]:
    """Read the same labelled page entries as the project's navigation checker."""
    # Resolve the checker beside the course sources so this also works when
    # pytest is launched from another directory or through its console script.
    root = Path(__file__).resolve().parents[1]
    spec = spec_from_file_location("bits2banking_nav_check", root / "tools" / "check_mkdocs_config.py")
    assert spec is not None and spec.loader is not None
    checker = module_from_spec(spec)
    spec.loader.exec_module(checker)

    # YAML excludes historical comments. Keep each live occurrence in order:
    # a set would hide duplicate links and lose the sequence of book chapters.
    document = yaml.safe_load((root / "mkdocs.yml").read_text(encoding="utf-8-sig"))
    pages, problems = checker._pages(document["nav"])
    assert not problems, problems
    return tuple(destination for _, destination in pages)
