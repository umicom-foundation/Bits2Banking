/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/inside-the-string.c
 *
 * PURPOSE:
 *   Preserve bytes after an embedded zero when preparing a test.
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
    const char damaged[] = "5,A\0B\n";
    const struct Sample original = PROOF_TEXT("5,AB\n");
    const struct Sample copy = PROOF_TEXT(damaged);
    const struct ExpectedLine expected[] = {{REVIEW_FAILURE, 4}};

    printf("String length  %zu\n", strlen(damaged));
    printf("Sample bytes   %zu\n", copy.length);
    return check_proof("Embedded zero", original, copy, expected, 1);
}
