# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/049/lesson49.py
#
# PURPOSE:
#   Convert a recognised input word into an enumeration value.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys
from enum import Enum


class Mode(Enum):
    ALL = "all"
    CHANGES = "changes"


if len(sys.argv) != 2:
    print("Choose all or changes", file=sys.stderr)
    raise SystemExit(2)
try:
    mode = Mode(sys.argv[1])
except ValueError:
    print("Unknown mode", file=sys.stderr)
    raise SystemExit(2)
print("Every row" if mode is Mode.ALL else "Changed rows")
