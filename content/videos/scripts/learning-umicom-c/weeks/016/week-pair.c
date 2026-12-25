/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-umicom-c/weeks/016/week-pair.c
 *
 * PURPOSE:
 *   Compare two calls to the same function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

int leftover(int days)
{
    int weeks = days / 7;
    return days - 7 * weeks;
}
