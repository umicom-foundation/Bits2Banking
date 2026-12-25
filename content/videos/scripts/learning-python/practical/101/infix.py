# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/101/infix.py
#
# PURPOSE:
#   Translate an integer expression into postfix tokens and retain each source column.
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
    postfix: str
    columns: tuple[int, ...]
    column: int
    problem: str

    def ok(self):
        return not self.problem


def priority(op):
    return 2 if op in ("*", "/") else 1


def convert(text):
    words = []
    columns = []
    ops = []
    need_value = True

    def send_top():
        # Keep the original position when a sign moves to the output.
        sign, column = ops.pop()
        words.append(sign)
        columns.append(column)

    i = 0
    while i < len(text):
        start = i
        ch = text[i]
        i += 1
        if ch in " \r":
            continue
        if "0" <= ch <= "9":
            if not need_value:
                return Result("", (), start + 1, "expected operator")
            while i < len(text) and "0" <= text[i] <= "9":
                i += 1
            if i - start > 4:
                return Result("", (), start + 1, "number too long")
            words.append(text[start:i])
            columns.append(start + 1)
            need_value = False
        elif ch == "(":
            if not need_value:
                return Result("", (), start + 1, "expected operator")
            ops.append((ch, start + 1))
        elif ch == ")":
            if need_value:
                return Result("", (), start + 1, "expected value")
            while ops and ops[-1][0] != "(":
                send_top()
            if not ops:
                return Result("", (), start + 1, "extra close")
            ops.pop()
        elif ch in "+-*/":
            if need_value:
                return Result("", (), start + 1, "expected value")
            # All four operators group from the left on a tie.
            while ops and ops[-1][0] != "(" and priority(ops[-1][0]) >= priority(ch):
                send_top()
            ops.append((ch, start + 1))
            need_value = True
        else:
            return Result("", (), start + 1, "unknown symbol")

    if need_value:
        return Result("", (), 0, "expected value")
    while ops:
        if ops[-1][0] == "(":
            return Result("", (), ops[-1][1], "unclosed")
        send_top()
    return Result(" ".join(words), tuple(columns), 0, "")
