# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/079/lesson79.py
#
# PURPOSE:
#   Convert a short decimal token and trace its running value.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
token = "104"
if not 1 <= len(token) <= 4:
    print("Use 1 to 4 digits")
else:
    value = 0
    for ch in token:
        if not "0" <= ch <= "9":
            print("Invalid digit")
            break
        value = value * 10 + int(ch)
        print(f"{ch} -> {value}")
