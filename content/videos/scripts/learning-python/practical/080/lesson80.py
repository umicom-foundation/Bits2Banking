# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/080/lesson80.py
#
# PURPOSE:
#   Read the right operand first and subtract it from the left operand.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
values = []
values.append(3)
values.append(4)
right = values.pop()
left = values.pop()
print("Right", right)
print("Left", left)
print("Answer", left - right)
