# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/152/lesson152.py
#
# PURPOSE:
#   Choose a search rule.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from match_lines import combine

a = {1, 3, 4}
b = {2, 3, 4}
for mode in ("all", "any", "without"):
    hits = combine(a, b, mode)
    print(mode, len(hits))
