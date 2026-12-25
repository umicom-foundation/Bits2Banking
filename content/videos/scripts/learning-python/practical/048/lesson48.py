# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/048/lesson48.py
#
# PURPOSE:
#   Distinguish an explicit help request from an incomplete command.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys

usage = "Use: all FILE or changes FILE"
args = sys.argv[1:]
if args == ["--help"]:
    print(usage)
    raise SystemExit(0)

if len(args) != 2 or args[0] not in ("all", "changes"):
    print(usage, file=sys.stderr)
    raise SystemExit(2)
print("Ready for", args[1])
