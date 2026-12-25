# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/095/lesson95.py
#
# PURPOSE:
#   Demonstrate the calculation in “Compare two operators”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def priority(op):
    return 2 if op in ("*", "/") else 1


waiting = '+'
incoming = '*'
if priority(waiting) > priority(incoming):
    print("Send", waiting)
elif priority(waiting) < priority(incoming):
    print("Hold", waiting)
else:
    print("Tie")
