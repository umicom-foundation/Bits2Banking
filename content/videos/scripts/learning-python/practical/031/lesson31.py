# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/031/lesson31.py
#
# PURPOSE:
#   Reject invalid counts during construction.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass(frozen=True)
class Counts:
    plan: int
    done: int

    def __post_init__(self):
        if self.plan < 0 or self.done < 0 or self.done > self.plan:
            raise ValueError("Invalid counts")


for value in (4, 5):
    try:
        row = Counts(4, value)
        print("Accepted", row.done)
    except ValueError as error:
        print(error)
