# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/075/lesson75.py
#
# PURPOSE:
#   Limit display without discarding pending diagnostics.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from collections import deque
from brackets import check

lines = ["x]", "[]", "f(x", "}"]
waiting = deque()
for line, text in enumerate(lines, start=1):
    result = check(text)
    if result.column:
        waiting.append((line, result))
limit = 2
shown = 0
while shown < limit and waiting:
    line, error = waiting.popleft()
    print(line, error.message)
    shown += 1
print("Remaining", len(waiting))
