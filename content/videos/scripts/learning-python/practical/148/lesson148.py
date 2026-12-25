# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/148/lesson148.py
#
# PURPOSE:
#   Look up a word without changing the index.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from word_index import build, lookup

index = build(["expected value", "", "value"])
print("Before", len(index))
hits = lookup(index, "zero")
print("Matches", len(hits))
print("After", len(index))
