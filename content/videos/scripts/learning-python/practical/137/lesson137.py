# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/137/lesson137.py
#
# PURPOSE:
#   Compare two ways to calculate an answer.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from calculate import calculate
from expression_tree import build
from postfix import evaluate

text = "0 7 - 3 /"
stack = evaluate(text)
nodes = build(text)
tree = calculate(nodes, len(nodes) - 1)
if stack.ok() and tree.ok() and stack.value == tree.value:
    print("Both", tree.value)
elif (not stack.ok() and not tree.ok() and stack.problem == tree.problem
      and stack.token == tree.index + 1):
    print("Both", tree.problem)
else:
    print("Mismatch")
    raise SystemExit(1)
