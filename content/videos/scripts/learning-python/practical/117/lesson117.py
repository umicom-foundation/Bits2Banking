# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/117/lesson117.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Show every group with parentheses”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build
from grouped import grouped

nodes = build("1 2 3 * +")
root = len(nodes) - 1
print(grouped(nodes, root))
