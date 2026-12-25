# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/114/lesson114.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Count the leaves recursively”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build


def leaves(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return 1
    left = leaves(nodes, node.left)
    right = leaves(nodes, node.right)
    return left + right


nodes = build("1 2 3 * +")
root = len(nodes) - 1
print("Leaves", leaves(nodes, root))
