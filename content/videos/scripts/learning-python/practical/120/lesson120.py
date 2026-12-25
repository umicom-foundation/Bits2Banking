# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/120/lesson120.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Replace recursive calls with a stack”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build

nodes = build("1 2 3 * +")
pending = [(len(nodes) - 1, False)]
order = []
while pending:
    index, revisit = pending.pop()
    node = nodes[index]
    if revisit or node.left == -1:
        order.append(node.text)
    else:
        pending.append((index, True))
        pending.append((node.right, False))
        pending.append((node.left, False))
print(" ".join(order))
