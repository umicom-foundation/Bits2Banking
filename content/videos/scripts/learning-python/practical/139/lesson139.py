# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/139/lesson139.py
#
# PURPOSE:
#   Write a report for one expression.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from report import report

lines = ["1+2*3", "2+*3", "12/(3-3)"]
for text in lines:
    row = report(text)
    print(row.text)
