# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/157/lesson157.py
#
# PURPOSE:
#   Find the first column of each word.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

def letter(ch):
    return "a" <= ch <= "z" or "A" <= ch <= "Z"


line = "col 3 expected value"
pos = 0
while pos < len(line):
    while pos < len(line) and not letter(line[pos]):
        pos += 1
    if pos == len(line):
        break
    start = pos
    while pos < len(line) and letter(line[pos]):
        pos += 1
    word = line[start:pos]
    print(word, start + 1)
