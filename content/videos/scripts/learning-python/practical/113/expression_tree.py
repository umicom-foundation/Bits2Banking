# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/113/expression_tree.py
#
# PURPOSE:
#   Build a bounded binary expression tree with child indices from validated postfix tokens.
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


def build(text):
    nodes = []
    roots = []
    for word in text.split():
        # Limit the depth of subsequent recursive walks.
        if len(nodes) >= 63:
            raise ValueError("too many nodes")
        if word in ("+", "-", "*", "/"):
            if len(roots) < 2:
                raise ValueError("need two operands")
            right = roots.pop()
            left = roots.pop()
            nodes.append(Node(word, left, right))
        else:
            if len(word) > 4 or not all("0" <= c <= "9" for c in word):
                raise ValueError("invalid token")
            nodes.append(Node(word))
        # One index stands for every node below the current root.
        roots.append(len(nodes) - 1)
    if not roots:
        raise ValueError("empty expression")
    if len(roots) != 1:
        raise ValueError("extra operands")
    return tuple(nodes)
