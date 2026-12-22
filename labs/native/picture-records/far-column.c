/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/far-column.c
 *
 * PURPOSE:
 *   Prepare a long sample and check the first byte after a chosen boundary.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-check.h"
#include <string.h>

int main(void)
{
    enum { padding = 4096 };
    char a[padding + 3], b[padding + 3];
    memset(a, ' ', padding);
    a[padding] = 'E';
    a[padding + 1] = '\n';
    a[padding + 2] = '\0';
    memcpy(b, a, sizeof a);
    b[padding] = 'W';

    const struct Sample original = PROOF_TEXT(a);
    const struct Sample copy = PROOF_TEXT(b);
    const struct ExpectedLine expected[] = {{REVIEW_TEXT, 4097}};
    printf("Bytes per file  %zu\n", original.length);
    return check_proof("Far column", original, copy, expected, 1);
}
