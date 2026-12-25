# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/129/lesson129.py
#
# PURPOSE:
#   Divide a negative integer.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
left = 0 - 7
right = 3
magnitude = abs(left) // abs(right)
quotient = -magnitude if (left < 0) != (right < 0) else magnitude
remainder = left - quotient * right
print("Quotient", quotient)
print("Remainder", remainder)
