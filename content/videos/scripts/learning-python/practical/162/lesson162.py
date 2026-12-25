# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/162/lesson162.py
#
# PURPOSE:
#   Highlight an exact match in the original line.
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
parts = []
pos = 0
while pos < len(line):
    if not letter(line[pos]):
        parts.append(line[pos])
        pos += 1
        continue
    start = pos
    while pos < len(line) and letter(line[pos]):
        pos += 1
    word = line[start:pos]
    parts.append("[" + word + "]" if word == "value" else word)
print("".join(parts))
