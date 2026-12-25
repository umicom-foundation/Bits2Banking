# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/073/lesson73.py
#
# PURPOSE:
#   Contrast retrieval order for a stack and a queue of line numbers.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from collections import deque

latest = []
waiting = deque()
for line in range(1, 4):
    latest.append(line)
    waiting.append(line)
while waiting:
    print(f"Stack {latest.pop()}  Queue {waiting.popleft()}")
