# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/012/lesson12.py
#
# PURPOSE:
#   Demonstrate Skip an invalid row and keep reading in the Python course.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
rows = [("Read", 4, 4), ("Write", 4, 3)]
for name, plan, done in rows:
    if done < 0 or done > plan:
        print(f"{name}: invalid")
        continue
    print(f"{name}: {plan - done}")
