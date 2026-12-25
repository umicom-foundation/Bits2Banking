# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/130/lesson130.py
#
# PURPOSE:
#   Return a value or an error.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from operation import apply

answer = apply("-", 8, 8)
if answer.ok():
    print("Value", answer.value)
else:
    print(answer.problem)
