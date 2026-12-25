# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/039/lesson39.py
#
# PURPOSE:
#   Classify a pair of valid counts with a fixed rule order.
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


def classify(before, after):
    if before.plan != after.plan:
        return "replanned"
    if after.done > before.done:
        return "advanced"
    if after.done < before.done:
        return "reduced"
    return "unchanged"


before = Counts(4, 3)
print(classify(before, Counts(4, 4)))
print(classify(before, Counts(4, 2)))
print(classify(before, Counts(4, 3)))
print(classify(before, Counts(6, 4)))
