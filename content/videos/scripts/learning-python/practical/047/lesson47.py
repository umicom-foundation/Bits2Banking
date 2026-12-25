# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/047/lesson47.py
#
# PURPOSE:
#   Reject unrecognised display choices before using them.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys

if len(sys.argv) != 2:
    print("Choose all or changes", file=sys.stderr)
    raise SystemExit(2)

mode = sys.argv[1]
if mode not in ("all", "changes"):
    print("Unknown mode", file=sys.stderr)
    raise SystemExit(2)
print("Selected", mode)
