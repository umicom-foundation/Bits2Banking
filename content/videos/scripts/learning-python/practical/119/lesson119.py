# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/119/lesson119.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Read a tree one level at a time”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from collections import deque
from expression_tree import build

nodes = build("1 2 3 * +")
pending = deque([len(nodes) - 1])
order = []
while pending:
    node = nodes[pending.popleft()]
    order.append(node.text)
    if node.left != -1:
        pending.append(node.left)
        pending.append(node.right)
print(" ".join(order))
