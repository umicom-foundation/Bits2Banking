# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/145/lesson145.py
#
# PURPOSE:
#   Count words with a map.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from terms import words

counts = {}
for word in words("expected value expected"):
    counts[word] = counts.get(word, 0) + 1
for word in sorted(counts):
    print(word, counts[word])
