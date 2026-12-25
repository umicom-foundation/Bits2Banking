# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/134/lesson134.py
#
# PURPOSE:
#   Keep the first error in a branch.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from calculate import calculate
from expression_tree import build

nodes = build("8 0 / 100 100 * +")
print("Root", len(nodes) - 1)
result = calculate(nodes, len(nodes) - 1)
if result.ok():
    print("Value", result.value)
else:
    print("Node", result.index, result.problem)
