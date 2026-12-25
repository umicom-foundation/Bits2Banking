# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/042/lesson42.py
#
# PURPOSE:
#   Return a complete report or identify its first bad line.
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


def load(path):
    rows = {}
    with open(path, encoding="utf-8") as source:
        for position, line in enumerate(source, start=1):
            try:
                name, counts = parse(line.removesuffix("\n"))
                if name in rows:
                    raise ValueError("duplicate")
            except ValueError as error:
                raise ValueError(f"{path} line {position} {error}") from error
            rows[name] = counts
    return rows


try:
    rows = load("report.txt")
    print("Loaded", len(rows))
except (ValueError, OSError) as error:
    raise SystemExit(str(error))
