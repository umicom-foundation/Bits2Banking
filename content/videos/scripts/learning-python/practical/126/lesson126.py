# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/126/lesson126.py
#
# PURPOSE:
#   Subtract the right value from the left.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build

nodes = build("8 3 -")
root = nodes[-1]
left = int(nodes[root.left].text)
right = int(nodes[root.right].text)
print(left, "-", right, "=", left - right)
