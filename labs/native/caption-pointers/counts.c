/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/counts.c
 *
 * PURPOSE:
 *   Use calloc to start a set of integer counters at zero.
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

int main(void)
{
    size_t count = 3;
    unsigned *reviews = calloc(count, sizeof *reviews);
    if (reviews == NULL) {
        puts("No counters");
        return 1;
    }
    ++reviews[0];
    ++reviews[2];
    ++reviews[0];
    for (size_t i = 0; i < count; ++i) {
        printf("Row %zu: %u\n", i + 1, reviews[i]);
    }
    free(reviews);
    return 0;
}
