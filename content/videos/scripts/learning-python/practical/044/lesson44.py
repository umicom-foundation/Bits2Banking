# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/044/lesson44.py
#
# PURPOSE:
#   Compare two complete report files in name order.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from changes import Counts, classify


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
    before = load("before.txt")
    after = load("after.txt")
except (ValueError, OSError) as error:
    raise SystemExit(str(error))

changes = 0
for name in sorted(before.keys() | after.keys()):
    if name not in before:
        status = "added"
    elif name not in after:
        status = "removed"
    else:
        status = classify(before[name], after[name])
    if status != "unchanged":
        changes += 1
    print(name, status)
print("Changes", changes)
