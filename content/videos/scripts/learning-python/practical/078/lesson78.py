# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/078/lesson78.py
#
# PURPOSE:
#   Classify every character of a numeric token and recognise four operators.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "12 + 2x"
for token in text.split():
    digits = all("0" <= ch <= "9" for ch in token)
    if digits:
        kind = "number"
    elif token in ("+", "-", "*", "/"):
        kind = "operator"
    else:
        kind = "invalid"
    print(token, kind)
