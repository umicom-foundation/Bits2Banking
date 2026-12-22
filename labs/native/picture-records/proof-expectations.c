/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-expectations.c
 *
 * PURPOSE:
 *   Write a small test case with two samples and an array of expected results.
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
    const struct Sample original = PROOF_TEXT("id,title\n40,West\n");
    const struct Sample copy = PROOF_TEXT("id,title\n40,East\n81,Desk\n");
    const struct ExpectedLine expected[] = {
        {REVIEW_EQUAL, 0},
        {REVIEW_TEXT, 4},
        {REVIEW_RIGHT, 1}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    return check_proof("Office proof", original, copy, expected, count);
}
