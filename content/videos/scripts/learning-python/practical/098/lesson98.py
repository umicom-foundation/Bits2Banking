# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/098/lesson98.py
#
# PURPOSE:
#   Demonstrate the calculation in “Use parentheses to mark a group”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def priority(op):
    return 2 if op in ("*", "/") else 1


text = "(2+3)*5"
ops = []
output = []
for ch in text:
    if "0" <= ch <= "9":
        output.append(ch)
    elif ch == "(":
        ops.append(ch)
    elif ch == ")":
        while ops and ops[-1] != "(":
            output.append(ops.pop())
        if not ops:
            raise SystemExit(1)
        ops.pop()
    else:
        while ops and ops[-1] != "(" and priority(ops[-1]) >= priority(ch):
            output.append(ops.pop())
        ops.append(ch)
while ops:
    if ops[-1] == "(":
        raise SystemExit(1)
    output.append(ops.pop())
print("".join(output))
