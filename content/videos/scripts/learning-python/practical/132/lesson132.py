# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/132/lesson132.py
#
# PURPOSE:
#   Check each intermediate result.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from operation import apply

product = apply("*", 100, 100)
if not product.ok():
    print(product.problem)
else:
    answer = apply("-", product.value, 1)
    if answer.ok():
        print("Value", answer.value)
    else:
        print(answer.problem)
