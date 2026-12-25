# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/146/lesson146.py
#
# PURPOSE:
#   Keep each line number once.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
lines = set()
for number in [4, 2, 4]:
    lines.add(number)
for number in sorted(lines):
    print("Line", number)
