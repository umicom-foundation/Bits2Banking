# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/141/lesson141.py
#
# PURPOSE:
#   Find the first matching characters.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
line = "division by zero"
term = "zero"
pos = line.find(term)
if pos == -1:
    print("No match")
else:
    print("Column", pos + 1)
