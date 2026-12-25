# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/037/lesson37.py
#
# PURPOSE:
#   Visit every name from either report once.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
before = {"Read", "Save", "Write"}
after = {"Check", "Read", "Write"}
for name in sorted(before | after):
    if name not in before:
        print(name, "added")
    elif name not in after:
        print(name, "removed")
    else:
        print(name, "both")
