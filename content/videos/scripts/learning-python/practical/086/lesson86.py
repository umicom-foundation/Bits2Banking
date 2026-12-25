# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/086/lesson86.py
#
# PURPOSE:
#   Call a shared evaluator and interpret its result.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from postfix import evaluate

result = evaluate("5 1 2 + 4 * + 3 -")
if result.ok():
    print("Answer", result.value)
else:
    print(result.problem)
