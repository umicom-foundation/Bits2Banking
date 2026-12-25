# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/021/lesson21.py
#
# PURPOSE:
#   A length check and two string methods in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def count_of(field):
    if 1 <= len(field) <= 3 and field.isascii() and field.isdigit():
        return int(field)
    return -1


for field in ["004", "4x", "", "1000"]:
    value = count_of(field)
    print("invalid" if value < 0 else value)
