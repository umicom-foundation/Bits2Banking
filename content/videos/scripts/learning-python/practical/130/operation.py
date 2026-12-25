# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/130/operation.py
#
# PURPOSE:
#   Check both operands and return an integer answer or a problem.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass(frozen=True)
class Answer:
    value: int
    problem: str

    def ok(self):
        return self.problem == ""


def apply(sign, left, right):
    if not (-9999 <= left <= 9999 and -9999 <= right <= 9999):
        return Answer(0, "out of range")
    if sign == "+":
        value = left + right
    elif sign == "-":
        value = left - right
    elif sign == "*":
        value = left * right
    elif sign == "/":
        if right == 0:
            return Answer(0, "division by zero")
        # Match the integer quotient used by the other calculators.
        size = abs(left) // abs(right)
        value = -size if (left < 0) != (right < 0) else size
    else:
        return Answer(0, "unknown operator")
    if not -9999 <= value <= 9999:
        return Answer(0, "out of range")
    return Answer(value, "")
