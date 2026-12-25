# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/140/lesson140.py
#
# PURPOSE:
#   Check a file and keep the valid answers.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys
from report import report


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    errors = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for line, text in enumerate(source, start=1):
                row = report(text.rstrip("\n"))
                print(line, row.text, sep="  ")
                if not row.ok:
                    errors += 1
    except (OSError, ValueError):
        print("Cannot read file")
        return 2
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
