/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/limits-named.c
 *
 * PURPOSE:
 *   Use names and actual values to turn an unexplained failure count into an actionable report.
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
    const char *description;
    int quantity;
    int expected;
};

int main(void)
{
    /* The last prediction is deliberately wrong for this exercise. */
    const struct Case cases[] = {
        {"First permitted total", 1, 1},
        {"Last permitted total",  5, 1},
        {"First total above limit", 6, 1}
    };
    size_t failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const struct Case *test = &cases[i];
        int actual = accepts_total(test->quantity);
        if (actual != test->expected) {
            printf("FAIL: %s\n", test->description);
            printf("Quantity: %d\nExpected: %d\nReceived: %d\n",
                   test->quantity, test->expected, actual);
            ++failures;
        }
    }
    printf("Failures: %zu\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
