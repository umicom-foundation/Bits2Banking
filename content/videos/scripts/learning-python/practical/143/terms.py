# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/143/terms.py
#
# PURPOSE:
#   Read contiguous runs of ASCII letters as lowercase words.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def words(line):
    """Return lowercase runs of ASCII letters, in their original order."""
    result = []
    word = []
    for ch in line:
        if "A" <= ch <= "Z":
            ch = ch.lower()
        if "a" <= ch <= "z":
            word.append(ch)
        elif word:
            result.append("".join(word))
            word.clear()
    # A final separator is optional.
    if word:
        result.append("".join(word))
    return result
