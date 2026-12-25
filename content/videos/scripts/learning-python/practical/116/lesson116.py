# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/116/lesson116.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Read the root first”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build


def prefix(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return node.text
    left = prefix(nodes, node.left)
    right = prefix(nodes, node.right)
    return node.text + " " + left + " " + right


nodes = build("1 2 3 * +")
root = len(nodes) - 1
print(prefix(nodes, root))
