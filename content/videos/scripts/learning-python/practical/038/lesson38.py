# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/038/lesson38.py
#
# PURPOSE:
#   Check the plan before interpreting a change in workload.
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


before = Counts(4, 3)
after = Counts(6, 4)
print("Left before", before.plan - before.done)
print("Left after", after.plan - after.done)
if after.plan != before.plan:
    print("Plan changed")
else:
    print("Same plan")
