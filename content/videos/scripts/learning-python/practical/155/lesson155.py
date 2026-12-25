# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/155/lesson155.py
#
# PURPOSE:
#   Check the words in a search request.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from word_index import build
from query import query

index = build(["col 3 division by zero", "col 4 out of range"])
try:
    hits = query(index, "all", "COL", "Zero")
    print("Matches", len(hits))
except ValueError as error:
    print(error)
    raise SystemExit(2)
