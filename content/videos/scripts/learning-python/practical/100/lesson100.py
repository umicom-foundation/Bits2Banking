# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/100/lesson100.py
#
# PURPOSE:
#   Demonstrate the calculation in “Find the unmatched parenthesis”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "2*((3+5)"
openings = []
for column, ch in enumerate(text, start=1):
    if ch == "(":
        openings.append(column)
    if ch == ")":
        if not openings:
            print("Extra close at", column)
            break
        openings.pop()
else:
    if openings:
        print("Open at", openings[-1])
    else:
        print("Matched")
