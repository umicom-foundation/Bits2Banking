/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-check.c
 *
 * PURPOSE:
 *   Compare a predicted sequence with the actual replies and distinguish a setup problem from a mismatch.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-check.h"
#include "sample-lines.h"

static int match_sequence(const char *label, struct Reader *a, struct Reader *b,
                          const struct ExpectedLine *expected, size_t count)
{
    for (size_t i = 0; i < count; ++i) {
        struct Difference d;
        enum Review got = inspect_lines(a, b, &d);
        /* A genuine read error must never pass a malformed-input case. */
        if (got == REVIEW_LIMIT || (got == REVIEW_FAILURE &&
            (d.left == CELL_ERROR || d.right == CELL_ERROR))) return 2;

        if (got != expected[i].result || d.column != expected[i].column) {
            printf("FAIL  %s  Line %zu\n", label, i + 1);
            printf("Expected  %s  %zu\n", review_label(expected[i].result),
                   expected[i].column);
            printf("Received  %s  %zu\n", review_label(got), d.column);
            return 1;
        }
        if (got == REVIEW_END) return 2; /* End is checked below. */
        if (got == REVIEW_FAILURE)
            return i + 1 == count &&
                   (d.left == CELL_INVALID || d.right == CELL_INVALID) ? 0 : 2;
    }
    struct Difference d;
    enum Review last = inspect_lines(a, b, &d);
    if (last == REVIEW_END) return 0;
    if (last == REVIEW_LIMIT || (last == REVIEW_FAILURE &&
        (d.left == CELL_ERROR || d.right == CELL_ERROR))) return 2;
    printf("FAIL  %s  Expected end, received %s\n", label, review_label(last));
    return 1;
}

int check_proof(const char *label, struct Sample original, struct Sample copy,
                const struct ExpectedLine *expected, size_t count)
{
    FILE *x = sample_lines(original.bytes, original.length);
    FILE *y = sample_lines(copy.bytes, copy.length);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        status = match_sequence(label, &a, &b, expected, count);
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fprintf(stderr, "Cannot finish check  %s\n", label);
    if (status == 0) printf("PASS  %s\n", label);
    return status;
}
