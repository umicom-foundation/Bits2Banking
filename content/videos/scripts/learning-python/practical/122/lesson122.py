# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/122/lesson122.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Check invalid expressions with a test table”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build

cases = [
    ("", "empty expression"),
    ("8 -", "need two operands"),
    ("8 3", "extra operands"),
    ("2x", "invalid token"),
]
for number, (text, expected) in enumerate(cases, start=1):
    actual = "accepted"
    try:
        build(text)
    except ValueError as error:
        actual = str(error)
    if actual != expected:
        raise SystemExit(f"Failed case {number}")
print(len(cases), "cases passed")
