# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/051/lesson51.py
#
# PURPOSE:
#   Decide whether to display a row without changing it.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass
from enum import Enum


@dataclass(frozen=True)
class Row:
    name: str
    status: str


class Mode(Enum):
    ALL = "all"
    CHANGES = "changes"


def show(row, mode):
    return mode is Mode.ALL or row.status != "unchanged"


row = Row("Read", "unchanged")
print("Show" if show(row, Mode.ALL) else "Hide")
print("Show" if show(row, Mode.CHANGES) else "Hide")
