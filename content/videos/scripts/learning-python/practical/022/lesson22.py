# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/022/lesson22.py
#
# PURPOSE:
#   Unpacking fields only after the shape check in the Python report example.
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


for line in ["Write|4|3", "Read|4|5", "Save|4|"]:
    parts = line.split("|")
    if len(parts) != 3 or not parts[0]:
        print("Invalid row")
        continue
    name, raw_plan, raw_done = parts
    plan = count_of(raw_plan)
    done = count_of(raw_done)
    if plan < 0 or done < 0:
        print(f"{name}: invalid field")
    elif done > plan:
        print(f"{name}: over plan")
    else:
        print(f"{name}: {plan - done} left")
