# Umicom Bits2Banking
# File: content/videos/scripts/learning-python/practical/060/lesson60.py
#
# PURPOSE:
#   Review a complete comparison file with a command-line choice.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
import sys
from enum import Enum

from review import check


class Mode(Enum):
    ALL = "all"
    CHANGES = "changes"


def main(args):
    usage = "Use: all FILE or changes FILE"
    if args == ["--help"]:
        print(usage)
        return 0
    if len(args) != 2:
        print(usage, file=sys.stderr)
        return 2
    try:
        mode = Mode(args[0])
    except ValueError:
        print(usage, file=sys.stderr)
        return 2

    try:
        with open(args[1], encoding="utf-8") as source:
            lines = [line.removesuffix("\n") for line in source]
        rows = check(lines)
    except (OSError, ValueError) as error:
        print(error, file=sys.stderr)
        return 1

    shown = 0
    changes = 0
    for row in rows:
        changed = row.status != "unchanged"
        if changed:
            changes += 1
        if mode is Mode.ALL or changed:
            print(row.name, row.status)
            shown += 1
    print(f"Shown {shown} of {len(rows)}")
    print(f"Changes {changes}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
