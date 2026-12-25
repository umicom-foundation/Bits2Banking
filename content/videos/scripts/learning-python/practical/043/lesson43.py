# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/043/lesson43.py
#
# PURPOSE:
#   Use a comparison rule from a separate source file.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from changes import Counts, classify

before = Counts(4, 3)
after = Counts(4, 4)
print(classify(before, after))
