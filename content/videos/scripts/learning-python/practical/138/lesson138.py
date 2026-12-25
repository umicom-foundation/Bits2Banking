# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/138/lesson138.py
#
# PURPOSE:
#   Test values and errors together.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from calculate import calculate
from expression_tree import build

cases = [
    ("8 8 -", 0, "", 2),
    ("0 7 - 3 /", -2, "", 4),
    ("8 0 / 2 +", 0, "division by zero", 2),
    ("100 100 *", 0, "out of range", 2),
]
for number, (text, value, problem, index) in enumerate(cases, start=1):
    nodes = build(text)
    got = calculate(nodes, len(nodes) - 1)
    if (got.problem != problem or got.index != index
            or (got.ok() and got.value != value)):
        print("Failed case", number)
        raise SystemExit(1)
print(len(cases), "cases passed")
