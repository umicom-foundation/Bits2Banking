# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/061/lesson61.py
#
# PURPOSE:
#   Print the original columns of delimiters in an expression.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "a[i+(b)]"
marks = "()[]{}"
for column, ch in enumerate(text, start=1):
    if ch in marks:
        print(column, ch)
