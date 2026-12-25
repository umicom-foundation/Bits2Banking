# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/033/lesson33.py
#
# PURPOSE:
#   Distinguish a missing name from zero remaining.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
left = {"Read": 0, "Write": 1}
for name in ("Read", "Save"):
    if name in left:
        print(name, left[name])
    else:
        print(name, "missing")
