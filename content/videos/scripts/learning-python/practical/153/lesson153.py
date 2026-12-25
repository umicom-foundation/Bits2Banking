# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/153/lesson153.py
#
# PURPOSE:
#   Show the matching text in context.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from word_index import build, lookup
from match_lines import combine

lines = ["col 3 expected value", "", "end expected value",
         "col 3 division by zero"]
index = build(lines)
a = lookup(index, "expected")
b = lookup(index, "col")
hits = combine(a, b, "all")
for n in sorted(hits):
    print(n, "|", lines[n - 1])
