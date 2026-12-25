# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/069/brackets.py
#
# PURPOSE:
#   Check bracket order and return the first fault on one line.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass


@dataclass(frozen=True)
class Opening:
    symbol: str
    column: int


@dataclass(frozen=True)
class Result:
    column: int
    message: str


def check(text):
    """Check one independent line. Column zero means success."""
    pairs = {"(": ")", "[": "]", "{": "}"}
    pending = []
    for column, ch in enumerate(text, start=1):
        if ch in pairs:
            pending.append(Opening(ch, column))
        elif ch in pairs.values():
            if not pending:
                return Result(column, f"unexpected {ch}")
            matching = pairs[pending[-1].symbol]
            if ch != matching:
                return Result(column, f"expected {matching} got {ch}")
            pending.pop()
    if pending:
        last = pending[-1]
        return Result(last.column, f"unclosed {last.symbol}")
    return Result(0, "OK")
