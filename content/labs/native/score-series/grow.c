/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/grow.c
 *
 * PURPOSE:
 *   Grow a three-element allocation without losing the original on failure.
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
    int *scores = malloc(3 * sizeof *scores);
    if (!scores)
        return 1;
    scores[0] = 72;
    scores[1] = 73;
    scores[2] = 33;
    int *larger = realloc(scores, 4 * sizeof *scores);
    if (!larger) {
        free(scores);
        return 1;
    }
    scores = larger;
    scores[3] = 100;
    for (int i = 0; i < 4; ++i)
        printf("Index %d: %d\n", i, scores[i]);
    free(scores);
    return 0;
}
