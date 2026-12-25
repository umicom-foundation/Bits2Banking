# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/010/lesson10.py
#
# PURPOSE:
#   Demonstrate Return an answer from a function in the Python course.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def remaining(total, done):
    return total - done

left = remaining(4, 1)
print(left)
print(remaining(6, 6))
