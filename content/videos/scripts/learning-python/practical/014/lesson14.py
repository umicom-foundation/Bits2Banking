# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/014/lesson14.py
#
# PURPOSE:
#   Appending to a Python list in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
results = ["PASS", "FAIL"]
print(len(results))
results.append("SKIP")
print(len(results))
print(results[-1])
