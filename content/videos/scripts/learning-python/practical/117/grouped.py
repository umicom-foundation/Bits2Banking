# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/117/grouped.py
#
# PURPOSE:
#   Print an explicit pair of parentheses around every binary operation.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def grouped(nodes, index):
    """Keep each binary operation together when the text is read again."""
    node = nodes[index]
    if node.left == -1:
        return node.text
    left = grouped(nodes, node.left)
    right = grouped(nodes, node.right)
    return "(" + left + " " + node.text + " " + right + ")"
