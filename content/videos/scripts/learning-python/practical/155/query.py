# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/155/query.py
#
# PURPOSE:
#   Check each query term before using the index.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from terms import words
from word_index import lookup
from match_lines import combine


def key(text):
    """Accept one ASCII word only, with no extra characters."""
    tokens = words(text)
    if len(tokens) != 1 or len(tokens[0]) != len(text):
        raise ValueError("Use one word per term")
    return tokens[0]


def query(index, mode, first, second):
    a = lookup(index, key(first))
    b = lookup(index, key(second))
    return combine(a, b, mode)
