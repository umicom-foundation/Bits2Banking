# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/136/lesson136.py
#
# PURPOSE:
#   Calculate the nodes in list order.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from expression_tree import build
from operation import apply

nodes = build("1 2 3 * +")
values = []
for index, node in enumerate(nodes):
    if node.left == -1:
        values.append(int(node.text))
    else:
        answer = apply(node.text, values[node.left], values[node.right])
        if not answer.ok():
            print(answer.problem)
            break
        values.append(answer.value)
    print(index, "->", values[-1])
