# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/108/lesson108.py
#
# PURPOSE:
#   Demonstrate the calculation in “Read and correct a file of calculations”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys
from infix import convert
from postfix import evaluate


def report(column, problem):
    place = f"col {column}" if column else "end"
    print(place, problem)


def main(args):
    if len(args) != 1:
        print("Supply one filename", file=sys.stderr)
        return 2
    errors = 0
    try:
        with open(args[0], encoding="utf-8") as source:
            for line, text in enumerate(source, start=1):
                print(line, end="  ")
                plan = convert(text.rstrip("\n"))
                if not plan.ok():
                    report(plan.column, plan.problem)
                    errors += 1
                    continue
                answer = evaluate(plan.postfix)
                if answer.ok():
                    print(answer.value)
                else:
                    token = answer.token
                    column = plan.columns[token - 1] if token else 0
                    report(column, answer.problem)
                    errors += 1
    except (OSError, ValueError):
        print("Cannot read file", file=sys.stderr)
        return 2
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
