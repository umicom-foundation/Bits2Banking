/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/find.c
 *
 * PURPOSE:
 *   Stop at the first out-of-range element while keeping the search inside the array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "score.h"

int main(void)
{
    int scores[] = {72, 101, 33};
    size_t count = sizeof scores / sizeof scores[0];
    size_t i = 0;
    while (i < count && valid_score(scores[i]))
        ++i;
    if (i == count)
        puts("All scores valid");
    else
        printf("Index %zu: invalid score %d\n", i, scores[i]);
    return 0;
}
