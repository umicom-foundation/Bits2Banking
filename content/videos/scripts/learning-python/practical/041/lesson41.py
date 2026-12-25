# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/041/lesson41.py
#
# PURPOSE:
#   Convert a complete line into a named pair of counts.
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


def number(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    raise ValueError("invalid row")


def parse(line):
    parts = line.split("|")
    if len(parts) != 3 or not parts[0]:
        raise ValueError("invalid row")
    name, raw_plan, raw_done = parts
    plan = number(raw_plan)
    done = number(raw_done)
    if done > plan:
        raise ValueError("invalid row")
    return name, Counts(plan, done)


for line in ("Read|4|4", "Save|4|", "Write|4|5"):
    try:
        name, counts = parse(line)
        print(name, counts.done)
    except ValueError as error:
        print(error)
