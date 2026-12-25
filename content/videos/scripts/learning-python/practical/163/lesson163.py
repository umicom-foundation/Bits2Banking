# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/163/lesson163.py
#
# PURPOSE:
#   Number matching lines in Python.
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


lines = ["value, expected value", "values", "expected value"]
for number, line in enumerate(lines, start=1):
    if contains_value(line):
        print("Line", number)
