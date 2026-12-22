/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/all-corrections.c
 *
 * PURPOSE:
 *   Separate the number of affected lines from the number of differing characters.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "line-review.h"
#include <stdint.h>

int main(void)
{
    FILE *original = fopen("long-entrance.txt", "rb");
    if (!original) {
        perror("long-entrance.txt");
        return 2;
    }
    FILE *copy = fopen("night-proof.txt", "rb");
    if (!copy) {
        perror("night-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    size_t checked = 0, changed = 0;
    for (;;) {
        enum Review r = inspect_lines(&a, &b, &diff);
        if (r == REVIEW_END) break;
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT || checked == SIZE_MAX) {
            status = 2;
            break;
        }
        ++checked;
        if (r != REVIEW_EQUAL) {
            ++changed;
            printf("%zu  %s\n", checked, review_label(r));
        }
    }
    if (!status)
        printf("%zu of %zu positions need review\n", changed, checked);
    if (fclose(original)) status = 2;
    if (fclose(copy)) status = 2;
    if (status == 2) fputs("Comparison incomplete\n", stderr);
    return status;
}
