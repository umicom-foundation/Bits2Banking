# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/109/lesson109.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Give a number a place in a tree”.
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


leaf = Node("12")
print("Text", leaf.text)
print("Left", leaf.left)
print("Right", leaf.right)
