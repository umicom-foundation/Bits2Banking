# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/147/lesson147.py
#
# PURPOSE:
#   Group line numbers by word.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from terms import words

lines = ["col 3 expected value", "end expected value", "col 3 division by zero"]
index = {}
for number, line in enumerate(lines, start=1):
    for word in words(line):
        index.setdefault(word, set()).add(number)
for hit in sorted(index["col"]):
    print("Line", hit)
