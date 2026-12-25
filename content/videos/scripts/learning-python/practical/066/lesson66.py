# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/066/lesson66.py
#
# PURPOSE:
#   Build the closing sequence for a prefix of nested groups.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
prefix = "a[(x"
pairs = {"(": ")", "[": "]", "{": "}"}
needed = []
for ch in prefix:
    if ch in pairs:
        needed.append(pairs[ch])
while needed:
    print("Need", needed.pop())
