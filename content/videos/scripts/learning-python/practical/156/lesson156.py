# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/156/lesson156.py
#
# PURPOSE:
#   Search a saved report from the terminal.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
from pathlib import Path
import sys
from word_index import build
from query import query


def main(args):
    if len(args) != 4:
        print("Supply file mode first second", file=sys.stderr)
        return 2
    filename, mode, first, second = args
    try:
        with Path(filename).open(encoding="utf-8") as source:
            lines = [line.rstrip("\n") for line in source]
    except (OSError, UnicodeError):
        print("Cannot read file", file=sys.stderr)
        return 2
    index = build(lines)
    try:
        hits = query(index, mode, first, second)
    except ValueError as error:
        print(error, file=sys.stderr)
        return 2
    for n in sorted(hits):
        print(n, "|", lines[n - 1])
    print("Matches", len(hits))
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
