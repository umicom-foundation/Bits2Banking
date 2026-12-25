# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/121/lesson121.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Find the root in the original expression”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build
from infix import convert

plan = convert("1+2*3")
if not plan.ok():
    print(plan.problem)
else:
    nodes = build(plan.postfix)
    root = len(nodes) - 1
    print("Root", nodes[root].text)
    print("Column", plan.columns[root])
