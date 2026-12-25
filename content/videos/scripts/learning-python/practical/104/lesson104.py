# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/104/lesson104.py
#
# PURPOSE:
#   Demonstrate the calculation in “Change the order of division”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from infix import convert
from postfix import evaluate


def show(text):
    plan = convert(text)
    if not plan.ok():
        print(plan.problem)
        return
    answer = evaluate(plan.postfix)
    if answer.ok():
        print(plan.postfix, "=", answer.value)
    else:
        print(answer.problem)


plain = "8/4/2"
grouped = "8/(4/2)"
show(plain)
show(grouped)
