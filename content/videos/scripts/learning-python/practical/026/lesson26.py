# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/026/lesson26.py
#
# PURPOSE:
#   Reading a small UTF-8 file with pathlib in the Python report example.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from pathlib import Path

expected = ["PASS", "FAIL", "SKIP", "PASS"]
try:
    text = Path("snapshot.txt").read_text(encoding="utf-8")
except (OSError, UnicodeError) as error:
    raise SystemExit(f"Read failed: {error}")

actual = text.splitlines()
print("Match" if actual == expected else "Different")
