# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/099/lesson99.py
#
# PURPOSE:
#   Demonstrate the calculation in “Spot two operators in a row”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "2+*3"
need_digit = True
for column, ch in enumerate(text, start=1):
    digit = "0" <= ch <= "9"
    op = ch in "+-*/"
    allowed = digit if need_digit else op
    if not allowed:
        expected = "digit" if need_digit else "sign"
        print("Column", column, "expected", expected)
        break
    need_digit = not need_digit
else:
    print("Missing digit" if need_digit else "Ready")
