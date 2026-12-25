# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/074/lesson74.py
#
# PURPOSE:
#   Preserve the original line number and diagnostic for each failure.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from collections import deque
from brackets import check

lines = ["()", "x]", "[]", "f(x"]
waiting = deque()
for line, text in enumerate(lines, start=1):
    result = check(text)
    if result.column:
        waiting.append((line, result))
print("Waiting", len(waiting))
if waiting:
    line, error = waiting[0]
    print("First", line, error.message)
