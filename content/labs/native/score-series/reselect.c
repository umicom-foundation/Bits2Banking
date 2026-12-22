/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/reselect.c
 *
 * PURPOSE:
 *   Retain an index across a resize and form a fresh pointer afterwards.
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
    size_t selected = 1;
    int *scores = malloc(3 * sizeof *scores);
    if (!scores)
        return 1;
    scores[0] = 72;
    scores[1] = 73;
    scores[2] = 33;
    printf("Before: %d\n", scores[selected]);
    int *larger = realloc(scores, 4 * sizeof *scores);
    if (!larger) {
        free(scores);
        return 1;
    }
    scores = larger;
    scores[3] = 100;
    const int *current = &scores[selected];
    printf("After: %d\n", *current);
    free(scores);
    return 0;
}
