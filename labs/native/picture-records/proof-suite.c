/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-suite.c
 *
 * PURPOSE:
 *   Keep independent checks for the cases most likely to break when the reader changes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-check.h"

struct Job {
    const char *name;
    struct Sample left, right;
    size_t count;
    struct ExpectedLine lines[2];
};

int main(void)
{
    const struct Job jobs[] = {
        {"Empty pair", PROOF_TEXT(""), PROOF_TEXT(""),
         0, {{0, 0}}},
        {"Extra blank", PROOF_TEXT(""), PROOF_TEXT("\n"),
         1, {{REVIEW_RIGHT, 1}}},
        {"Keep next", PROOF_TEXT("44,Lift lobby\n21,Ramp\n"),
         PROOF_TEXT("44,Lift\n21,Ramp\n"),
         2, {{REVIEW_TEXT, 8}, {REVIEW_EQUAL, 0}}},
        {"Final break", PROOF_TEXT("Lift\n"), PROOF_TEXT("Lift"),
         1, {{REVIEW_ENDING, 5}}},
        {"Long label", PROOF_TEXT("8,East entrance lobby\n"),
         PROOF_TEXT("8,East entrance Lobby\n"),
         1, {{REVIEW_TEXT, 17}}},
        {"Zero byte", PROOF_TEXT("5,AB\n"), PROOF_TEXT("5,A\0B\n"),
         1, {{REVIEW_FAILURE, 4}}}
    };
    size_t total = sizeof jobs / sizeof jobs[0], failed = 0;
    for (size_t i = 0; i < total; ++i) {
        const struct Job *j = &jobs[i];
        if (j->count > sizeof j->lines / sizeof j->lines[0]) {
            fprintf(stderr, "Too many expectations for %s\n", j->name);
            return 2;
        }
        int status = check_proof(j->name, j->left, j->right,
                                 j->lines, j->count);
        if (status == 2) return 2;
        if (status == 1) ++failed;
    }
    printf("Checks %zu  Failed %zu\n", total, failed);
    return failed ? 1 : 0;
}
