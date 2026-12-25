# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/023/lesson23.py
#
# PURPOSE:
#   Reading a text file inside a with block in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
try:
    with open("checks.txt", encoding="utf-8") as source:
        for number, line in enumerate(source, start=1):
            print(number, line.removesuffix("\n"))
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Cannot read checks.txt: {error}")
