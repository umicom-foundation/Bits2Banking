# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/063/lesson63.py
#
# PURPOSE:
#   Track the maximum number of open parentheses in a valid expression.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def measure(text):
    depth = 0
    peak = 0
    for ch in text:
        if ch == "(":
            depth += 1
            peak = max(peak, depth)
        elif ch == ")":
            if depth == 0:
                return "Unbalanced"
            depth -= 1
    return f"Peak {peak}" if depth == 0 else "Unbalanced"


print(measure("((x)+(y))"))
