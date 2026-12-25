# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/072/lesson72.py
#
# PURPOSE:
#   Keep bracket checks independent while preserving line numbers.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from brackets import check

lines = ["(x", ")", "", "a[i]"]
for number, text in enumerate(lines, start=1):
    result = check(text)
    print(number, result.message)
