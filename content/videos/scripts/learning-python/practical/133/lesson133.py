# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/133/lesson133.py
#
# PURPOSE:
#   Calculate a complete expression tree.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from calculate import calculate
from expression_tree import build

nodes = build("1 2 3 * +")
result = calculate(nodes, len(nodes) - 1)
if result.ok():
    print("Value", result.value)
else:
    print("Node", result.index, result.problem)
