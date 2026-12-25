# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/065/lesson65.py
#
# PURPOSE:
#   Distinguish inspecting the most recent opening from removing it.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
pending = []
pending.append("(")
pending.append("[")
print("Top", pending[-1])
print("Size", len(pending))
pending.pop()
print("Next", pending[-1])
