# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/118/lesson118.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Visit both children before the operator”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build


def postfix(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return node.text
    left = postfix(nodes, node.left)
    right = postfix(nodes, node.right)
    return left + " " + right + " " + node.text


nodes = build("1 2 3 * +")
root = len(nodes) - 1
print(postfix(nodes, root))
