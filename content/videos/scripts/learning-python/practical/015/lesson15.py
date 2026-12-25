# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/015/lesson15.py
#
# PURPOSE:
#   A shallow list copy in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
working = ["PASS", "FAIL"]
saved = working.copy()
working[1] = "SKIP"
print("Saved:", saved[1])
print("Working:", working[1])
