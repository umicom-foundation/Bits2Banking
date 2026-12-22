/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/grow.c
 *
 * PURPOSE:
 *   Grow a counter array with realloc and initialise the new element.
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
    unsigned *reviews = calloc(2, sizeof *reviews);
    if (reviews == NULL) {
        puts("No review list");
        return 1;
    }
    reviews[0] = 2;
    reviews[1] = 1;

    unsigned *larger = realloc(reviews, 3 * sizeof *reviews);
    if (larger == NULL) {
        puts("Could not grow the list");
        free(reviews);
        return 1;
    }
    reviews = larger;
    reviews[2] = 0;
    printf("Counts: %u %u %u\n", reviews[0], reviews[1], reviews[2]);
    free(reviews);
    return 0;
}
