# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/143/lesson143.py
#
# PURPOSE:
#   Split a report line into words.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from terms import words

line = "col 3: division by zero"
for word in words(line):
    print(word)
