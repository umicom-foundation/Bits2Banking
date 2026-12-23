/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/requested-topics.c
 *
 * PURPOSE:
 *   Check the entire request and report every number outside the subset.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-list.h"
#include <stdio.h>

int main(void)
{
    const int wanted[] = {50, 49, 42, 120};
    size_t missing = 0;
    for (size_t i = 0; i < sizeof wanted / sizeof wanted[0]; ++i) {
        if (!by_number(&outline, wanted[i])) {
            printf("Missing %d\n", wanted[i]);
            ++missing;
        }
    }
    printf("Total missing %zu\n", missing);
    return 0;
}
