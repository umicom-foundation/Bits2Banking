# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/062/lesson62.py
#
# PURPOSE:
#   Reject a closing parenthesis when no opening is available.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def describe(text):
    depth = 0
    for column, ch in enumerate(text, start=1):
        if ch == "(":
            depth += 1
        if ch == ")":
            if depth == 0:
                return f"Unexpected ) at {column}"
            depth -= 1
    return "Balanced" if depth == 0 else f"Open {depth}"


print(describe(")("))
