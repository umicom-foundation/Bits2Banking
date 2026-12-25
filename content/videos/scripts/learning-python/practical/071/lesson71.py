# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/071/lesson71.py
#
# PURPOSE:
#   Position a caret under the reported column of a plain ASCII expression.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from brackets import check

text = "a[(i])"
result = check(text)
print(text)
if result.column != 0:
    spaces = " " * (result.column - 1)
    print(spaces + "^ " + result.message)
else:
    print("OK")
