# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/103/lesson103.py
#
# PURPOSE:
#   Demonstrate the calculation in “Calculate the converted expression”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from infix import convert
from postfix import evaluate

plan = convert("(3-4)*5")
if not plan.ok():
    print(plan.problem)
else:
    print(plan.postfix)
    answer = evaluate(plan.postfix)
    if answer.ok():
        print("Answer", answer.value)
    else:
        print(answer.problem)
