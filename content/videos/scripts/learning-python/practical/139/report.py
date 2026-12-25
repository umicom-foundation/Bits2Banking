# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/139/report.py
#
# PURPOSE:
#   Map syntax and arithmetic results to a report for one line.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from dataclasses import dataclass
from calculate import calculate
from expression_tree import build
from infix import convert


@dataclass(frozen=True)
class Row:
    ok: bool
    text: str


def report(text):
    plan = convert(text)
    if not plan.ok():
        place = f"col {plan.column}" if plan.column else "end"
        return Row(False, f"{place} {plan.problem}")
    try:
        nodes = build(plan.postfix)
    except ValueError as error:
        return Row(False, str(error))
    result = calculate(nodes, len(nodes) - 1)
    if result.ok():
        return Row(True, f"= {result.value}")
    # Each node has the same index as its postfix token.
    column = plan.columns[result.index]
    return Row(False, f"col {column} {result.problem}")
