# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/164/lesson164.py
#
# PURPOSE:
#   Add one following line to a Python report.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT

def letter(c):
    return "A" <= c <= "Z" or "a" <= c <= "z"


def contains_value(line):
    i = 0
    while i < len(line):
        if not letter(line[i]):
            i += 1
            continue
        start = i
        while i < len(line) and letter(line[i]):
            i += 1
        if line[start:i] == "value":
            return True
    return False


lines = ["value", "expected value", "values", "status", "value"]
previous = False
for number, line in enumerate(lines, start=1):
    hit = contains_value(line)
    show = hit or previous
    if show:
        print(number, line)
    previous = hit
