/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/score.c
 *
 * PURPOSE:
 *   Check the two inclusive limits for a whole-number score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score.h"

int valid_score(int score)
{
    return score >= 0 && score <= 100;
}
