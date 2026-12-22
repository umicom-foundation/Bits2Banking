/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/limits-again.c
 *
 * PURPOSE:
 *   Check both ends of a range against one shared implementation.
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

int main(void)
{
    const int quantities[] = {0, 1, 2, 4, 5, 6};
    const int expected[] =   {0, 1, 1, 1, 1, 0};
    size_t failures = 0;
    for (size_t i = 0; i < sizeof quantities / sizeof quantities[0]; ++i) {
        int n = quantities[i];
        int actual = accepts_total(n);
        int ok = actual == expected[i];
        printf("%d  %s  %s\n", n, actual ? "accept" : "refuse",
               ok ? "PASS" : "FAIL");
        if (!ok) {
            ++failures;
        }
    }
    printf("Failures: %zu\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
