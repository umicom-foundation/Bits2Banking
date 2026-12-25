# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/045/lesson45.py
#
# PURPOSE:
#   Inspect the words passed to a running program.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys

for number, word in enumerate(sys.argv[1:], start=1):
    print(number, word)
