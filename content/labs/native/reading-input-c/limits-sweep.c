/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/limits-sweep.c
 *
 * PURPOSE:
 *   Use an explicit answer sheet to check the small permitted set and nearby refusals.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include "desk_limits.h"

struct Case {
    int quantity;
    int expected;
};

int main(void)
{
    const struct Case cases[] = {
        {-1, 0},
        { 0, 0},
        { 1, 1},
        { 2, 1},
        { 3, 1},
        { 4, 1},
        { 5, 1},
        { 6, 0}
    };
    const size_t count = sizeof cases / sizeof cases[0];
    size_t failures = 0;
    for (size_t i = 0; i < count; ++i) {
        int n = cases[i].quantity;
        int actual = accepts_total(n);
        if (actual != cases[i].expected) {
            printf("FAIL for %d: expected %d, got %d\n",
                   n, cases[i].expected, actual);
            ++failures;
        }
    }
    printf("Checked: %zu\nFailures: %zu\n", count, failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
