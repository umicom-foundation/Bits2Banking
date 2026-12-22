/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/limits-pairs.c
 *
 * PURPOSE:
 *   Store a complete test case as one structure so inserting a row keeps each prediction attached.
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
        {3, 1},
        {6, 0}
    };
    const size_t count = sizeof cases / sizeof cases[0];
    size_t failures = 0;
    for (size_t i = 0; i < count; ++i) {
        const struct Case test = cases[i];
        int answer = accepts_total(test.quantity);
        printf("%d: expected %d, received %d\n",
               test.quantity, test.expected, answer);
        if (answer != test.expected) {
            ++failures;
        }
    }
    printf("Mismatches: %zu\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
