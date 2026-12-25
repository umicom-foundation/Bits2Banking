# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/144/lesson144.py
#
# PURPOSE:
#   Count occurrences and matching lines.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from terms import words

line = "value, VALUE, expected value"
target = "value"
count = 0
for word in words(line):
    if word == target:
        count += 1
print("Occurrences", count)
print("Matching lines", 1 if count > 0 else 0)
