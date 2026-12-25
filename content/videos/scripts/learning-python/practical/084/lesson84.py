# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/084/lesson84.py
#
# PURPOSE:
#   Truncate a quotient towards zero and reject a zero divisor.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
left = 3 - 10
right = 3
if right == 0:
    print("Division by zero")
else:
    magnitude = abs(left) // abs(right)
    different_signs = (left < 0) != (right < 0)
    quotient = -magnitude if different_signs else magnitude
    print("Quotient", quotient)
