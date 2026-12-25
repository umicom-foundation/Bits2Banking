# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/077/lesson77.py
#
# PURPOSE:
#   Split a postfix calculation into numbered tokens.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
text = "10 2 / 4 +"
tokens = text.split()
for number, token in enumerate(tokens, start=1):
    print(number, token)
