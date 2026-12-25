# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/069/lesson69.py
#
# PURPOSE:
#   Use a reusable checker to report the first bracket fault.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from brackets import check

result = check("([)]")
if result.column != 0:
    print("Column", result.column, end=" ")
print(result.message)
