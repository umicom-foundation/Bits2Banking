# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/107/lesson107.py
#
# PURPOSE:
#   Demonstrate the calculation in “Check an intermediate result”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from infix import convert
from postfix import evaluate

plan = convert("100*100-1")
if not plan.ok():
    print(plan.problem)
else:
    answer = evaluate(plan.postfix)
    if answer.ok():
        print("Answer", answer.value)
    elif answer.token > 0:
        column = plan.columns[answer.token - 1]
        print("Column", column, answer.problem)
    else:
        print(answer.problem)
