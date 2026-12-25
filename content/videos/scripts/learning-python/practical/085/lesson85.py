# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/085/lesson85.py
#
# PURPOSE:
#   Bound the inputs and verify the product before accepting it.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
left = 100
right = 99
if not (-9999 <= left <= 9999 and -9999 <= right <= 9999):
    print("Input out of range")
else:
    product = left * right
    if not -9999 <= product <= 9999:
        print("Result out of range")
    else:
        print("Product", product)
