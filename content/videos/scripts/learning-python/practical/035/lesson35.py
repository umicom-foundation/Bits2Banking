# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/035/lesson35.py
#
# PURPOSE:
#   Measure a signed change between two counts.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def change(before, after):
    return after - before


print(change(3, 4))
print(change(4, 4))
print(change(4, 2))
