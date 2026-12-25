# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/054/lesson54.py
#
# PURPOSE:
#   Count displayed rows separately from all recorded changes.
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


rows = [
    Row("Check", "added"), Row("Read", "unchanged"),
    Row("Save", "removed"), Row("Write", "advanced"),
]
show_all = False
shown = 0
changes = 0
for row in rows:
    changed = row.status != "unchanged"
    if changed:
        changes += 1
    if show_all or changed:
        shown += 1
print(f"Shown {shown} of {len(rows)}")
print(f"Changes {changes}")
