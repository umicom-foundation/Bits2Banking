# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/082/lesson82.py
#
# PURPOSE:
#   Stop before an operation would remove a missing value.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def add_digits(text):
    values = []
    for ch in text.split():
        if len(ch) != 1:
            return "Use single digits or +"
        if "0" <= ch <= "9":
            values.append(int(ch))
        elif ch == "+":
            if len(values) < 2:
                return "Need two values"
            right = values.pop()
            left = values.pop()
            values.append(left + right)
        else:
            return "Unknown symbol"
    if len(values) == 1:
        return values[-1]
    return "Need one answer"


print(add_digits("4 + 6"))
