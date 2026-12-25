# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/113/lesson113.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Build a tree from postfix tokens”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build

nodes = build("1 2 3 * +")
root = nodes[-1]
print("Nodes", len(nodes))
print("Root", root.text)
print("Children", root.left, root.right)
