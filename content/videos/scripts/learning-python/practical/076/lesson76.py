# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/076/lesson76.py
#
# PURPOSE:
#   Read independent expressions and print bracket errors in file order.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys
from collections import deque
from brackets import check


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    waiting = deque()
    number = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for number, text in enumerate(source, start=1):
                result = check(text.removesuffix("\n"))
                if result.column:
                    waiting.append((number, result))
    except (OSError, ValueError):
        print("Cannot read file", file=sys.stderr)
        return 2
    errors = len(waiting)
    while waiting:
        line, error = waiting.popleft()
        print(f"{line}:{error.column} {error.message}")
    print("Lines", number)
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
