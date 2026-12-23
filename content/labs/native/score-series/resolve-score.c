/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/resolve-score.c
 *
 * PURPOSE:
 *   Decide which side changed relative to the original score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "resolve-score.h"

enum action decide(int base, int current, int incoming)
{
    if (current == incoming)
        return AGREE;
    if (current == base)
        return TAKE;
    if (incoming == base)
        return KEEP;
    return CHECK;
}
