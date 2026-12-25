# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/092/lesson92.py
#
# PURPOSE:
#   Evaluate a text file line by line and report a final status.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys
from postfix import evaluate


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    errors = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for number, line in enumerate(source, start=1):
                result = evaluate(line)
                if result.ok():
                    print(f"{number}  {result.value}")
                else:
                    errors += 1
                    where = f"token {result.token}" if result.token else "end"
                    print(f"{number}  {where}  {result.problem}")
    except (OSError, ValueError):
        print("Cannot read file", file=sys.stderr)
        return 2
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
