# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/128/lesson128.py
#
# PURPOSE:
#   Evaluate a tree with a recursive function.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build


def value(nodes, index):
    node = nodes[index]
    if node.left == -1:
        return int(node.text)
    left = value(nodes, node.left)
    right = value(nodes, node.right)
    if node.text == "+":
        return left + right
    if node.text == "*":
        return left * right
    raise ValueError("expected + or *")


nodes = build("1 2 3 * +")
print("Value", value(nodes, len(nodes) - 1))
