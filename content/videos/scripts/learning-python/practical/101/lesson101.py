# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/101/lesson101.py
#
# PURPOSE:
#   Demonstrate the calculation in “Convert an infix expression to postfix”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from infix import convert

plan = convert("2+3*5+4")
if plan.ok():
    print(plan.postfix)
else:
    print(plan.problem)
