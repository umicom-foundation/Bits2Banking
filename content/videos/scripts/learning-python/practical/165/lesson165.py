# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/165/lesson165.py
#
# PURPOSE:
#   Keep the previous Python line with its number.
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
previous = None
previous_hit = False
for number, line in enumerate(iter(lines), start=1):
    hit = contains_value(line)
    if hit:
        if previous is not None and not previous_hit:
            print(*previous)
        print(number, line)
    previous = (number, line)
    previous_hit = hit
