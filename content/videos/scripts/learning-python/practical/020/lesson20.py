# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/020/lesson20.py
#
# PURPOSE:
#   Splitting on a named separator in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
line = "Write|4|3"
fields = line.split("|")
if len(fields) != 3 or "" in fields:
    print("Invalid row")
else:
    name, plan, done = fields
    print("Name:", name)
    print("Plan:", plan)
    print("Done:", done)
