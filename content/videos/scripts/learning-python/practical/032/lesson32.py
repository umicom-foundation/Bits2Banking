# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/032/lesson32.py
#
# PURPOSE:
#   Create a revised row while retaining the earlier values.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass, replace


@dataclass(frozen=True)
class Row:
    name: str
    plan: int
    done: int


before = Row("Write", 4, 3)
after = replace(before, done=4)
print("Before", before.done)
print("After", after.done)
