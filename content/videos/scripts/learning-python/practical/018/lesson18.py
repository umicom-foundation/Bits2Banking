# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/018/lesson18.py
#
# PURPOSE:
#   A dictionary and a sorted list of keys in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
rows = ["PASS", "FAIL", "PASS", "SKIP"]
counts = {}
for row in rows:
    counts[row] = counts.get(row, 0) + 1
for label in sorted(counts):
    print(f"{label}={counts[label]}")
