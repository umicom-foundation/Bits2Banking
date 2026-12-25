# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/017/lesson17.py
#
# PURPOSE:
#   Testing membership before insertion in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
names = ["Read", "Write", "Read"]
seen = set()
for name in names:
    if name in seen:
        print("Duplicate:", name)
    else:
        seen.add(name)
print("Distinct:", len(seen))
