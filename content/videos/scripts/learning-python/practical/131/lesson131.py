# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/131/lesson131.py
#
# PURPOSE:
#   Check the divisor before dividing.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from operation import apply

divisor = apply("-", 3, 3)
if not divisor.ok():
    print(divisor.problem)
else:
    answer = apply("/", 12, divisor.value)
    if answer.ok():
        print("Value", answer.value)
    else:
        print(answer.problem)
