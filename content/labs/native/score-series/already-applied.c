/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/already-applied.c
 *
 * PURPOSE:
 *   Recognise agreement even when both scores have changed.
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
    enum action answer = decide(72, 33, 33);
    printf("Agree: %d\n", answer == AGREE);
    return answer != AGREE;
}
