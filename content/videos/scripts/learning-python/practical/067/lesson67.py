# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/067/lesson67.py
#
# PURPOSE:
#   Reject a closing symbol that mismatches the innermost opening.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def inspect_pairs(text):
    pairs = {"(": ")", "[": "]", "{": "}"}
    needed = []
    for ch in text:
        if ch in pairs:
            needed.append(pairs[ch])
        elif ch in ")]}":
            if not needed:
                return f"Unexpected {ch}"
            if needed[-1] != ch:
                return f"Expected {needed[-1]} got {ch}"
            needed.pop()
    return "Balanced" if not needed else f"Missing {needed[-1]}"


print(inspect_pairs("([)]"))
