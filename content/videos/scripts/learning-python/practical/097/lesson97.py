# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/097/lesson97.py
#
# PURPOSE:
#   Demonstrate the calculation in “Move waiting operators into the output”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def priority(op):
    return 2 if op in ("*", "/") else 1


text = "2+3*5+4"
ops = []
output = []
for ch in text:
    if "0" <= ch <= "9":
        output.append(ch)
    else:
        while ops and priority(ops[-1]) >= priority(ch):
            output.append(ops.pop())
        ops.append(ch)
while ops:
    output.append(ops.pop())
print("".join(output))
