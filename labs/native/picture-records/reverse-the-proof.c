/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/reverse-the-proof.c
 *
 * PURPOSE:
 *   Reverse the inputs and keep the expected column while changing the side with an extra line.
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
    const struct Sample a = PROOF_TEXT("20,North\n");
    const struct Sample b = PROOF_TEXT("20,South\n31,Hall\n");
    const struct ExpectedLine forward[] = {
        {REVIEW_TEXT, 4}, {REVIEW_RIGHT, 1}
    };
    const struct ExpectedLine reverse[] = {
        {REVIEW_TEXT, 4}, {REVIEW_LEFT, 1}
    };

    int first = check_proof("Forward", a, b, forward, 2);
    if (first == 2) return 2;
    int second = check_proof("Reverse", b, a, reverse, 2);
    if (second == 2) return 2;
    return first || second;
}
