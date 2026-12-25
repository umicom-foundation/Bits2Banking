# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/068/lesson68.py
#
# PURPOSE:
#   Attach a source column to each pending opening.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass(frozen=True)
class Opening:
    symbol: str
    column: int


prefix = "f(a[i"
pending = []
for column, ch in enumerate(prefix, start=1):
    if ch in "([{":
        pending.append(Opening(ch, column))
while pending:
    item = pending.pop()
    print(item.column, item.symbol)
