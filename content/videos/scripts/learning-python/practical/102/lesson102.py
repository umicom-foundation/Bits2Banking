# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/102/lesson102.py
#
# PURPOSE:
#   Demonstrate the calculation in “Separate a missing sign from a long number”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from infix import convert

plan = convert("12 34+5")
if plan.ok():
    print(plan.postfix)
elif plan.column == 0:
    print("End", plan.problem)
else:
    print("Column", plan.column, plan.problem)
