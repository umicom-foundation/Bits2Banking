# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/133/calculate.py
#
# PURPOSE:
#   Evaluate child nodes in order and retain the first failing node.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass
from operation import apply


@dataclass(frozen=True)
class Result:
    value: int
    index: int
    problem: str

    def ok(self):
        return self.problem == ""


def calculate(nodes, index):
    """Return the first failing node or the value at the requested root."""
    node = nodes[index]
    if node.left == -1:
        return Result(int(node.text), index, "")
    left = calculate(nodes, node.left)
    if not left.ok():
        return left
    right = calculate(nodes, node.right)
    if not right.ok():
        return right
    answer = apply(node.text, left.value, right.value)
    return Result(answer.value, index, answer.problem)
