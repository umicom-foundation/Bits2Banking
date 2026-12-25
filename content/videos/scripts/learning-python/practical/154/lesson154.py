# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/154/lesson154.py
#
# PURPOSE:
#   Test the index with known answers.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from word_index import build, lookup
from match_lines import combine

index = build(["value VALUE", "", "expected value", "expected"])
a = lookup(index, "value")
b = lookup(index, "expected")
tests = [("all", {3}), ("any", {1, 3, 4}), ("without", {1})]
for mode, expected in tests:
    actual = combine(a, b, mode)
    if actual != expected:
        print("Failed", mode)
        raise SystemExit(1)
print("3 cases passed")
