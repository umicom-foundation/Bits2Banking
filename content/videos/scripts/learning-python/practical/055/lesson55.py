# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/055/lesson55.py
#
# PURPOSE:
#   Format a list of changed names without an extra separator.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
def format_names(names):
    if not names:
        return "Changed: none"
    return "Changed: " + ", ".join(names)


print(format_names(["Check", "Save", "Write"]))
print(format_names([]))
