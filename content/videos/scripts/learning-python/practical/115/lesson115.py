# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/115/lesson115.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Measure the height of a tree”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build


def height(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return 0
    left = height(nodes, node.left)
    right = height(nodes, node.right)
    return 1 + max(left, right)


nodes = build("1 2 3 * +")
root = len(nodes) - 1
print("Height", height(nodes, root))
