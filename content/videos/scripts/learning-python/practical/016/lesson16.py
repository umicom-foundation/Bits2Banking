# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/016/lesson16.py
#
# PURPOSE:
#   A for loop with an else clause in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
results = ["PASS", "SKIP", "FAIL", "FAIL"]
for line, result in enumerate(results, start=1):
    if result == "FAIL":
        print("First failure:", line)
        break
else:
    print("No failure")
