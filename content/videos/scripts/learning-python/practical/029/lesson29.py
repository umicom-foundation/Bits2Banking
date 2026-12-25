# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/029/lesson29.py
#
# PURPOSE:
#   Keep the three fields of a progress row together.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass
class Row:
    name: str
    plan: int
    done: int


row = Row("Write", 4, 3)
print(row.name)
print("Plan", row.plan)
print("Done", row.done)
