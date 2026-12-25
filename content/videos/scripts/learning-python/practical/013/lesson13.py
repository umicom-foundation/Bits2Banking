# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/013/lesson13.py
#
# PURPOSE:
#   A guard inside a function in the Python report example.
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


for done in (3, 4, 5):
    print(remaining(4, done))
