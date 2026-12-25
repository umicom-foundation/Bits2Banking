# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/056/lesson56.py
#
# PURPOSE:
#   Check the exact text for zero, one and two names.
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


cases = [
    ([], "Changed: none"),
    (["Save"], "Changed: Save"),
    (["Check", "Save"], "Changed: Check, Save"),
]
for number, (names, expected) in enumerate(cases, start=1):
    actual = format_names(names)
    if actual != expected:
        raise SystemExit(f"Case {number} failed\n[{actual}]")
print(len(cases), "formats passed")
