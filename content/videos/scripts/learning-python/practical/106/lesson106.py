# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/106/lesson106.py
#
# PURPOSE:
#   Demonstrate the calculation in “Test the conversion before the arithmetic”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from infix import convert

cases = [
    ("2+3*5", "2 3 5 * +"),
    ("(2+3)*5", "2 3 + 5 *"),
    ("8-3-2", "8 3 - 2 -"),
    ("12 / 3", "12 3 /"),
]
for number, (text, expected) in enumerate(cases, start=1):
    plan = convert(text)
    if not plan.ok() or plan.postfix != expected:
        raise SystemExit(f"Failed case {number}")
print(len(cases), "cases passed")
