# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/127/lesson127.py
#
# PURPOSE:
#   Use the answer from a branch.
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
product = nodes[root.right]
a = int(nodes[product.left].text)
b = int(nodes[product.right].text)
branch = a * b
first = int(nodes[root.left].text)
print("Product", branch)
print("Sum", first + branch)
