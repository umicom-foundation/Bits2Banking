# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/057/lesson57.py
#
# PURPOSE:
#   Read a saved comparison and identify its final line.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys

if len(sys.argv) != 2:
    print("Supply a filename", file=sys.stderr)
    raise SystemExit(2)
try:
    with open(sys.argv[1], encoding="utf-8") as source:
        lines = [line.removesuffix("\n") for line in source]
except (OSError, UnicodeError) as error:
    raise SystemExit(str(error))

if not lines:
    raise SystemExit("Missing summary")
print("Rows", len(lines) - 1)
print("Last", lines[-1])
