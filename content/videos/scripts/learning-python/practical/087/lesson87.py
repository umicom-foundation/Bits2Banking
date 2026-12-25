# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/087/lesson87.py
#
# PURPOSE:
#   Distinguish an operator error from an error at the end of input.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from postfix import evaluate

result = evaluate("10 2 2 - /")
if result.ok():
    print("Answer", result.value)
elif result.token == 0:
    print("End:", result.problem)
else:
    print(f"Token {result.token}: {result.problem}")
