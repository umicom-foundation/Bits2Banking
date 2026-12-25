# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/142/lesson142.py
#
# PURPOSE:
#   Compare text without changing the original.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
original = "Errors 2"
letters = []
for ch in original:
    if "A" <= ch <= "Z":
        ch = ch.lower()
    letters.append(ch)
key = "".join(letters)
print("Original", original)
print("Key", key)
