#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: content/labs/native/receipt-lookup-tests/receipt_lookup.py
#
# PURPOSE:
#   Compare the receipt lookup and expected results in a small Python lesson.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------
def receipt_index(target):
    if target < 68:
        if target == 17:
            return 0
        if target == 43:
            return 1
    else:
        if target == 68:
            return 2
        if target == 92:
            return 3
    return -1


def main():
    cases = ((17, 0), (43, 1), (68, 2), (92, 3), (60, -1), (-5, -1), (120, -1))
    passed = True
    for target, expected in cases:
        actual = receipt_index(target)
        print(f"{target} -> {actual} (expected {expected})")
        if actual != expected:
            passed = False
    return 0 if passed else 1


if __name__ == "__main__":
    raise SystemExit(main())
