# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/059/review.py
#
# PURPOSE:
#   Validate saved comparison rows and their final change count.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass(frozen=True)
class Row:
    name: str
    status: str


def check(lines):
    if not lines:
        raise ValueError("Missing summary")
    allowed = {
        "added", "removed", "unchanged",
        "advanced", "reduced", "replanned",
    }
    seen = set()
    rows = []
    changed = 0
    for number, line in enumerate(lines[:-1], start=1):
        name, separator, status = line.rpartition(" ")
        if not separator or not name:
            raise ValueError(f"Line {number} missing field")
        if status not in allowed:
            raise ValueError(f"Line {number} unknown status")
        if name in seen:
            raise ValueError(f"Line {number} duplicate")
        seen.add(name)
        if status != "unchanged":
            changed += 1
        rows.append(Row(name, status))
    if lines[-1] != f"Changes {changed}":
        raise ValueError("Summary mismatch")
    return rows
