# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/058/lesson58.py
#
# PURPOSE:
#   Compare a printed summary with a count calculated from the rows.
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
footer = "Changes 3"
count = 0
for row in rows:
    if row.status != "unchanged":
        count += 1
expected = f"Changes {count}"
if footer != expected:
    raise SystemExit(f"Expected {expected}")
print("Summary matches")
