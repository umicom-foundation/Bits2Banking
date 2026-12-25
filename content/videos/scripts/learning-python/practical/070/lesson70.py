# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/070/lesson70.py
#
# PURPOSE:
#   Compare both the column and message against six expected results.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from brackets import check

cases = [
    ("", 0, "OK"),
    ("a[i+(b)]", 0, "OK"),
    ("]", 1, "unexpected ]"),
    ("([)]", 3, "expected ] got )"),
    ("f(x", 2, "unclosed ("),
    ("{x}[]", 0, "OK"),
]
for number, (text, column, message) in enumerate(cases, start=1):
    actual = check(text)
    if actual.column != column or actual.message != message:
        raise SystemExit(
            f"Case {number} failed\n"
            f"Column {actual.column} {actual.message}"
        )
print(len(cases), "cases passed")
