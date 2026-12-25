# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/053/lesson53.py
#
# PURPOSE:
#   Order status labels and break ties by name.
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
    Row("Write", "added"), Row("Read", "unchanged"),
    Row("Check", "added"), Row("Save", "removed"),
]
ordered = sorted(rows, key=lambda r: (r.status, r.name))
for row in ordered:
    print(row.status, row.name)
