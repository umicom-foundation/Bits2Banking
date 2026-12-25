# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/046/lesson46.py
#
# PURPOSE:
#   Keep a filename with a space together as one argument.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys

words = sys.argv[1:]
if len(words) != 2:
    print("Need mode and file", file=sys.stderr)
    raise SystemExit(2)

mode, path = words
print("Mode", mode)
print("File", path)
