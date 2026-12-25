# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/135/lesson135.py
#
# PURPOSE:
#   Point to the sign that caused the error.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from calculate import calculate
from expression_tree import build
from infix import convert

plan = convert("12/(3-3)")
if not plan.ok():
    print(plan.problem)
else:
    nodes = build(plan.postfix)
    result = calculate(nodes, len(nodes) - 1)
    if result.ok():
        print("Value", result.value)
    else:
        column = plan.columns[result.index]
        print("Column", column)
        print(result.problem)
