# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/040/lesson40.py
#
# PURPOSE:
#   Check the four decisions with five cases.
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
cases = [
    (Counts(4, 3), "unchanged"),
    (Counts(4, 4), "advanced"),
    (Counts(4, 0), "reduced"),
    (Counts(6, 4), "replanned"),
    (Counts(3, 3), "replanned"),
]
for number, (after, expected) in enumerate(cases, start=1):
    actual = classify(before, after)
    if actual != expected:
        raise SystemExit(f"Case {number} got {actual}")
print(len(cases), "cases passed")
