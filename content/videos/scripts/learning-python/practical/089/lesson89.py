# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/089/lesson89.py
#
# PURPOSE:
#   Find a token in the original text without losing spaces.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from postfix import evaluate

text = "10   0 /"
result = evaluate(text)
print(text)
if result.ok():
    print("Answer", result.value)
elif result.token == 0:
    print("End:", result.problem)
else:
    seen = 0
    for start, ch in enumerate(text):
        if ch != " " and (start == 0 or text[start - 1] == " "):
            seen += 1
            if seen == result.token:
                break
    print(" " * start + "^ " + result.problem)
