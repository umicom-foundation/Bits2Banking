/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/endings-table.c
 *
 * PURPOSE:
 *   Run several checks against the same caption with different endings.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-check.h"

struct Case {
    const char *name;
    struct Sample copy;
    struct ExpectedLine prediction;
};

int main(void)
{
    const struct Sample original = PROOF_TEXT("Lift\n");
    const struct Case cases[] = {
        {"LF",      PROOF_TEXT("Lift\n"),   {REVIEW_EQUAL, 0}},
        {"CRLF",    PROOF_TEXT("Lift\r\n"), {REVIEW_EQUAL, 0}},
        {"Missing", PROOF_TEXT("Lift"),     {REVIEW_ENDING, 5}},
        {"Lone CR", PROOF_TEXT("Lift\r"),   {REVIEW_FAILURE, 5}}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const struct Case *test = &cases[i];
        int status = check_proof(test->name, original, test->copy,
                                 &test->prediction, 1);
        if (status == 2) return 2;
        if (status == 1) failed = 1;
    }
    return failed;
}
