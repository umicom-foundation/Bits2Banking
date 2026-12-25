# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/123/lesson123.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Put a limit on the size of a tree”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build

terms = 32
text = "1" + " 1 +" * (terms - 1)
try:
    nodes = build(text)
    print("Nodes", len(nodes))
except ValueError as error:
    print(error)
