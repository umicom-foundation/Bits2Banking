# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/064/lesson64.py
#
# PURPOSE:
#   Expose the identical depth traces of correct and crossed pairs.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "([)]"
depth = 0
for ch in text:
    if ch in "([":
        depth += 1
    elif ch in ")]":
        depth -= 1
    else:
        continue
    print(ch, depth)
