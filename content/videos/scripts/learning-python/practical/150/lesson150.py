# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/150/lesson150.py
#
# PURPOSE:
#   Find lines containing either word.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
a = {1, 3, 4}
b = {2, 3, 4}
hits = a | b
for hit in sorted(hits):
    print("Line", hit)
