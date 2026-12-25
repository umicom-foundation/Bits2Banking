# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/052/lesson52.py
#
# PURPOSE:
#   Select a second collection while preserving the original rows.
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
visible = [r for r in rows if r.status != "unchanged"]
for row in visible:
    print(row.name)
print("Original", len(rows))
