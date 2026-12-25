# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/094/lesson94.py
#
# PURPOSE:
#   Demonstrate the calculation in “Read a number with several digits”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "12+3*5"
i = 0
while i < len(text):
    start = i
    if "0" <= text[i] <= "9":
        while i < len(text) and "0" <= text[i] <= "9":
            i += 1
    else:
        i += 1
    print(start + 1, text[start:i])
