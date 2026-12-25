# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/019/lesson19.py
#
# PURPOSE:
#   Providing a function as the sort key in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def remaining(row):
    return row[1]


rows = [("Read", 1), ("Write", 3), ("Save", 1)]
ordered = sorted(rows, key=remaining, reverse=True)
for name, count in ordered:
    print(name, count)
