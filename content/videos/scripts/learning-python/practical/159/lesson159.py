# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/159/lesson159.py
#
# PURPOSE:
#   List every whole-word match.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

def letter(ch):
    return "a" <= ch <= "z" or "A" <= ch <= "Z"


line = "value, expected value"
target = "value"
pos = 0
matches = 0
while pos < len(line):
    while pos < len(line) and not letter(line[pos]):
        pos += 1
    if pos == len(line):
        break
    start = pos
    while pos < len(line) and letter(line[pos]):
        pos += 1
    word = line[start:pos]
    if word == target:
        print("Column", start + 1)
        matches += 1
print("Matches", matches)
