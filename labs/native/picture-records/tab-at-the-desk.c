/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/tab-at-the-desk.c
 *
 * PURPOSE:
 *   Recognise a tab as one byte outside the accepted input format.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-check.h"

int main(void)
{
    const struct Sample original = PROOF_TEXT("7,Main Hall\n");
    const struct Sample copy = PROOF_TEXT("7,Main\tHall\n");
    const struct ExpectedLine expected[] = {
        {REVIEW_FAILURE, 7}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    return check_proof("Tab in caption", original, copy, expected, count);
}
