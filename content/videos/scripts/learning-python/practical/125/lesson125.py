# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/125/lesson125.py
#
# PURPOSE:
#   Read a number from a leaf.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build

leaf = build("007")[0]
value = int(leaf.text)
print("Text", leaf.text)
print("Value", value)
