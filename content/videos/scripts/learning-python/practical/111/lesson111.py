# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/111/lesson111.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Take the right operand first”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass(frozen=True)
class Node:
    text: str
    left: int = -1
    right: int = -1


nodes = [Node("8"), Node("3")]
waiting = []
waiting.append(0)
waiting.append(1)
right = waiting.pop()
left = waiting.pop()
root = Node("-", left, right)
print(nodes[root.left].text, root.text, nodes[root.right].text)
