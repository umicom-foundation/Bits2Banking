# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/090/lesson90.py
#
# PURPOSE:
#   Compare both operand orders and display the first counterexample.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from postfix import evaluate


def compare(op):
    checked = 0
    for a in range(3):
        for b in range(3):
            first = evaluate(f"{a} {b} {op}")
            second = evaluate(f"{b} {a} {op}")
            if not first.ok() or not second.ok():
                raise SystemExit("Invalid calculation")
            if first.value != second.value:
                print("Pair", a, b)
                print(first.value, "vs", second.value)
                return
            checked += 1
    print(checked, "pairs agree")


compare("+")
