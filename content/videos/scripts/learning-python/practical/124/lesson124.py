# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/124/lesson124.py
#
# PURPOSE:
#   Demonstrate the tree operation in “Show the grouping in a file of expressions”.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys
from expression_tree import build
from grouped import grouped
from infix import convert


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
                    place = f"col {plan.column}" if plan.column else "end"
                    print(place, plan.problem)
                    errors += 1
                    continue
                try:
                    nodes = build(plan.postfix)
                    root = len(nodes) - 1
                    print(grouped(nodes, root))
                except ValueError as error:
                    print(error)
                    errors += 1
    except (OSError, ValueError):
        print("Cannot read file", file=sys.stderr)
        return 2
    print("Errors", errors)
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
