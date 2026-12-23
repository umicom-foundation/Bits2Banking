/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/pending-result.c
 *
 * PURPOSE:
 *   Keep a proposed score outside the full array until a write is possible.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score-pair.h"
#include <stdio.h>

int main(void)
{
    struct result rows[] = {{3, 33}, {1, 72}, {2, 73}};
    struct result pending;
    if (!read_pair("4,100", &pending))
        return 1;
    int sum = 0;
    for (size_t i = 0; i < 3; ++i)
        sum += rows[i].score;
    printf("Stored total: %d\n", sum);
    printf("Pending: %d,%d\n", pending.position, pending.score);
    return 0;
}
