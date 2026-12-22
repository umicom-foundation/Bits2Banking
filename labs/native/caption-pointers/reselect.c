/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/reselect.c
 *
 * PURPOSE:
 *   Rebuild a borrowed pointer from an index after a successful resize.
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
    size_t index = 1;
    unsigned *selected = &reviews[index];
    printf("Before: %u\n", *selected);

    unsigned *larger = realloc(reviews, 3 * sizeof *reviews);
    if (larger == NULL) {
        puts("Could not grow the list");
        free(reviews);
        return 1;
    }
    reviews = larger;
    reviews[2] = 0;
    /* A successful resize ends the old allocation and all its borrows. */
    selected = &reviews[index];
    ++*selected;
    printf("After:  %u\n", *selected);
    printf("Counts: %u %u %u\n", reviews[0], reviews[1], reviews[2]);
    free(reviews);
    return 0;
}
