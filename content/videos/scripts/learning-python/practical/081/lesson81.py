# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/081/lesson81.py
#
# PURPOSE:
#   Use the result of subtraction as an operand of multiplication.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
values = [3, 4]
right = values.pop()
left = values.pop()
values.append(left - right)
print("Subtotal", values[-1])
values.append(5)
right = values.pop()
left = values.pop()
values.append(left * right)
print("Answer", values[-1])
