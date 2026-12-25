# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/110/lesson110.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Link an operation to its operands”.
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


nodes = [Node("1"), Node("2"), Node("3"),
         Node("*", 1, 2), Node("+", 0, 3)]
root = nodes[4]
branch = nodes[root.right]
print("Root", root.text)
print("Right", branch.text)
print("Inputs", nodes[branch.left].text, nodes[branch.right].text)
