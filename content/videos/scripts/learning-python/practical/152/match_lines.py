# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/152/match_lines.py
#
# PURPOSE:
#   Combine two sets of line numbers without changing either input.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def combine(a, b, mode):
    """Use set operations that leave the original hits available."""
    if mode == "all":
        return a & b
    if mode == "any":
        return a | b
    if mode == "without":
        return a - b
    raise ValueError("Use all, any or without")
