# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/086/postfix.py
#
# PURPOSE:
#   Evaluate bounded integer postfix expressions and report the first error.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass(frozen=True)
class Result:
    value: int
    token: int
    problem: str

    def ok(self):
        return self.problem == ""


def evaluate(text):
    """Evaluate one line. A problem at token zero belongs to the end."""
    values = []
    for number, word in enumerate(text.split(), start=1):
        if word not in ("+", "-", "*", "/"):
            if len(word) > 4 or not all("0" <= c <= "9" for c in word):
                return Result(0, number, "invalid number")
            values.append(int(word))
            continue

        if len(values) < 2:
            return Result(0, number, "need two values")
        right = values.pop()
        left = values.pop()
        if word == "+":
            result = left + right
        elif word == "-":
            result = left - right
        elif word == "*":
            result = left * right
        else:
            if right == 0:
                return Result(0, number, "division by zero")
            # Divide magnitudes first so negative answers truncate towards zero.
            magnitude = abs(left) // abs(right)
            result = -magnitude if (left < 0) != (right < 0) else magnitude
        if not -9999 <= result <= 9999:
            return Result(0, number, "out of range")
        values.append(result)

    if not values:
        return Result(0, 0, "empty expression")
    if len(values) != 1:
        return Result(0, 0, "extra values")
    return Result(values[-1], 0, "")
