# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/088/lesson88.py
#
# PURPOSE:
#   Test complete results including the error location and message.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from postfix import evaluate

cases = [
    ("4 6 +", 10, 0, ""),
    ("3 4 -", -1, 0, ""),
    ("3 10 - 3 /", -2, 0, ""),
    ("7 7 -", 0, 0, ""),
    ("4 +", 0, 2, "need two values"),
    ("2x", 0, 1, "invalid number"),
    ("10 0 /", 0, 3, "division by zero"),
    ("100 100 *", 0, 3, "out of range"),
    ("4 6", 0, 0, "extra values"),
    ("", 0, 0, "empty expression"),
]
for number, (text, value, token, problem) in enumerate(cases, 1):
    got = evaluate(text)
    if (got.value, got.token, got.problem) != (value, token, problem):
        raise SystemExit(f"Failed case {number}")
print(len(cases), "cases passed")
