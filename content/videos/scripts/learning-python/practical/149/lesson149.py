# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/149/lesson149.py
#
# PURPOSE:
#   Find lines shared by two lists.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
a = [1, 3, 4]
b = [2, 3, 4]
i = j = 0
while i < len(a) and j < len(b):
    if a[i] < b[j]:
        i += 1
    elif b[j] < a[i]:
        j += 1
    else:
        print("Line", a[i])
        i += 1
        j += 1
