# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/083/lesson83.py
#
# PURPOSE:
#   Track the number of pending values without doing arithmetic.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def inspect(text):
    depth = 0
    for token in text.split():
        if len(token) == 1 and "0" <= token <= "9":
            depth += 1
        elif token in ("+", "*"):
            if depth < 2:
                print("Need two values")
                return
            depth -= 1
        else:
            print("Unknown token")
            return
    print("Depth", depth)
    print("Ready" if depth == 1 else "Need one answer")


inspect("4 6 2 +")
