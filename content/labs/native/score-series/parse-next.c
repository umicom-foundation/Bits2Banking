/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/parse-next.c
 *
 * PURPOSE:
 *   Keep a previously checked score when the next input ends after the comma.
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
    struct result next = {3, 33};
    int empty = read_pair("4,", &next);
    printf("Accepted: %d  Stored: %d,%d\n", empty, next.position, next.score);
    int complete = read_pair("4,100", &next);
    printf("Accepted: %d  Stored: %d,%d\n", complete, next.position, next.score);
    return empty || !complete;
}
