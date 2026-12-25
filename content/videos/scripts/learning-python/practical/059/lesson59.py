# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/059/lesson59.py
#
# PURPOSE:
#   Exercise a shared report reader on four small inputs.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from review import check

samples = [
    ["Read unchanged", "Changes 0"],
    ["Write unknown", "Changes 1"],
    ["Save added", "Save removed", "Changes 2"],
    ["Write advanced", "Changes 0"],
]
for lines in samples:
    try:
        rows = check(lines)
        print("Accepted", len(rows))
    except ValueError as error:
        print(error)
