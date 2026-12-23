/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keep-current.c
 *
 * PURPOSE:
 *   Distinguish a missing change from a competing one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "resolve-score.h"
#include <stdio.h>

int main(void)
{
    enum action current_only = decide(72, 73, 72);
    enum action incoming_only = decide(72, 72, 33);
    printf("Keep current: %d\n", current_only == KEEP);
    printf("Take incoming: %d\n", incoming_only == TAKE);
    return current_only != KEEP || incoming_only != TAKE;
}
