# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/161/lesson161.py
#
# PURPOSE:
#   Count overlapping pairs.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

def letter(ch):
    return "a" <= ch <= "z" or "A" <= ch <= "Z"


line = "value value value"
pos = 0
matches = 0
previous = False
first = 0
while pos < len(line):
    while pos < len(line) and not letter(line[pos]):
        pos += 1
    if pos == len(line):
        break
    start = pos
    while pos < len(line) and letter(line[pos]):
        pos += 1
    word = line[start:pos]
    if previous and word == "value":
        print("Column", first + 1)
        matches += 1
    # Only the last word can start the next pair.
    previous = word == "value"
    first = start
print("Matches", matches)
