# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/148/word_index.py
#
# PURPOSE:
#   Map distinct words to the physical lines where they appear.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from terms import words


def build(lines):
    index = {}
    for number, line in enumerate(lines, start=1):
        for word in words(line):
            index.setdefault(word, set()).add(number)
    return index


def lookup(index, key):
    """Give the caller a separate set, even for a key that is absent."""
    return set(index.get(key, ()))
