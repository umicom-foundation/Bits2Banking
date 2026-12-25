# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/036/lesson36.py
#
# PURPOSE:
#   Match the same name despite different input order.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
before = {"Read": 4, "Write": 3}
after = {"Write": 4, "Read": 4}
for name in sorted(before):
    if name in after:
        delta = after[name] - before[name]
        print(name, delta)
