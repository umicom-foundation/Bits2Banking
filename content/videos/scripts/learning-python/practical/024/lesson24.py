# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/024/lesson24.py
#
# PURPOSE:
#   Exact matching after removing the newline in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
allowed = {"PASS", "FAIL", "SKIP"}
valid = 0
try:
    with open("review.txt", encoding="utf-8") as source:
        for number, line in enumerate(source, start=1):
            label = line.removesuffix("\n")
            if label == "":
                print(number, "empty")
            elif label in allowed:
                valid += 1
            else:
                print(number, "unknown")
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Read failed: {error}")
print("Valid:", valid)
