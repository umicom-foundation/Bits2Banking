/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-past-a-change.c
 *
 * PURPOSE:
 *   Make sure an earlier spelling change cannot hide a later input problem.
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
    const struct Sample original = PROOF_TEXT("9,East\n");
    const struct Sample copy = PROOF_TEXT("9,West\r");
    const struct ExpectedLine expected[] = {
        {REVIEW_FAILURE, 7}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    return check_proof("Unfinished ending", original, copy, expected, count);
}
