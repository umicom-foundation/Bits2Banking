# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/034/lesson34.py
#
# PURPOSE:
#   Keep the first completed count on a repeated name.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
done = {"Write": 3}
name = "Write"
if name in done:
    print("Duplicate", name)
else:
    done[name] = 4
print("Kept", done["Write"])
