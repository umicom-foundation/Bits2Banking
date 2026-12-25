# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/027/lesson27.py
#
# PURPOSE:
#   Unpack a test table and report a mismatch in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def remaining(plan, done):
    if plan < 0 or done < 0 or done > plan:
        return -1
    return plan - done


cases = [(0, 5), (4, 1), (5, 0), (-1, -1), (6, -1)]
for done, expected in cases:
    actual = remaining(5, done)
    if actual != expected:
        raise SystemExit(f"Input {done} expected {expected} got {actual}")
print(len(cases), "checks passed")
