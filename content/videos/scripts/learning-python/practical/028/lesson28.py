# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/028/lesson28.py
#
# PURPOSE:
#   Returning a result and an explanation together in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def count_of(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    return -1


def review(line, seen):
    fields = line.split("|")
    if len(fields) != 3 or not fields[0]:
        return None, "invalid"
    name, raw_plan, raw_done = fields
    plan = count_of(raw_plan)
    done = count_of(raw_done)
    if plan < 0 or done < 0:
        return None, "invalid"
    if done > plan:
        return None, "over plan"
    if name in seen:
        return None, "duplicate"
    seen.add(name)
    return name, plan - done


seen = set()
accepted = 0
issues = 0
try:
    with open("progress.txt", encoding="utf-8") as source:
        for number, raw in enumerate(source, start=1):
            name, result = review(raw.removesuffix("\n"), seen)
            if name is None:
                print(number, result)
                issues += 1
            else:
                print(f"{name}: {result}")
                accepted += 1
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Read failed: {error}")

print(f"Accepted {accepted}, issues {issues}")
