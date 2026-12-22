/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-gap-positions.c
 *
 * PURPOSE:
 *   Test both ends, both directions and cases that a single gap cannot explain.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "one-gap.h"

static int expect(const char *label, struct Gap answer, enum GapKind kind,
                  size_t first, size_t last)
{
    int ok = answer.kind == kind &&
             answer.first == first && answer.last == last;
    printf("%s  %s\n", ok ? "PASS" : "FAIL", label);
    return !ok;
}

int main(void)
{
    const struct Walk empty = {0};
    const struct Walk lift = {{{"Lift"}}, 1};
    const struct Walk before = {{{"Desk"}, {"Lift"}}, 2};
    const struct Walk after = {{{"Lift"}, {"Ramp"}}, 2};
    const struct Walk twice = {{{"Lift"}, {"Lift"}}, 2};
    const struct Walk other = {{{"East"}, {"Ramp"}}, 2};
    int failures = 0;
    failures += expect("Empty", find_gap(&empty, &empty), LISTS_MATCH, 0, 0);
    failures += expect("Only", find_gap(&empty, &lift), EXTRA_IN_SECOND, 1, 1);
    failures += expect("Start", find_gap(&lift, &before), EXTRA_IN_SECOND, 1, 1);
    failures += expect("Last", find_gap(&after, &lift), EXTRA_IN_FIRST, 2, 2);
    failures += expect("Repeat", find_gap(&lift, &twice), EXTRA_IN_SECOND, 1, 2);
    failures += expect("Changed", find_gap(&lift, &other), NO_SINGLE_GAP, 0, 0);
    failures += expect("Two", find_gap(&empty, &after), NO_SINGLE_GAP, 0, 0);
    return failures != 0;
}
