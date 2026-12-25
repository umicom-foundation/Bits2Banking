# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/091/lesson91.py
#
# PURPOSE:
#   Collect valid answers and count failed expressions separately.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from postfix import evaluate

lines = ["4 6 +", "7 0 /", "7 7 -"]
answers = []
for line in lines:
    result = evaluate(line)
    if result.ok():
        answers.append(result.value)
for value in answers:
    print("Answer", value)
print("Errors", len(lines) - len(answers))
