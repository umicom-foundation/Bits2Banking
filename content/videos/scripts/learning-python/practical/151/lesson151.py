# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/151/lesson151.py
#
# PURPOSE:
#   Exclude lines containing a second word.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
a = {1, 3, 4}
b = {2, 3, 4}
hits = a - b
for hit in sorted(hits):
    print("Line", hit)
