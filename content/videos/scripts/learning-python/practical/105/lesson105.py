# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/105/lesson105.py
#
# PURPOSE:
#   Demonstrate the calculation in “Point to the operator that failed”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from infix import convert
from postfix import evaluate

plan = convert("12/(3-3)")
if not plan.ok():
    print(plan.problem)
else:
    answer = evaluate(plan.postfix)
    if answer.ok():
        print("Answer", answer.value)
    elif answer.token > 0:
        column = plan.columns[answer.token - 1]
        print("Token", answer.token)
        print("Column", column, answer.problem)
    else:
        print(answer.problem)
