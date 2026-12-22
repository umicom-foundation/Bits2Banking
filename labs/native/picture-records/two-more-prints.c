/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-more-prints.c
 *
 * PURPOSE:
 *   Continue reading the longer file until both streams are finished.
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
    FILE *copy = fopen("late-proof.txt", "rb");
    if (!copy) {
        perror("late-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    size_t line = 0;
    for (;;) {
        enum Review r = inspect_lines(&a, &b, &diff);
        if (r == REVIEW_END) break;
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT || line == SIZE_MAX) {
            status = 2;
            break;
        }
        ++line;
        if (r != REVIEW_EQUAL)
            printf("Line %zu  %s\n", line, review_label(r));
    }
    if (!status) printf("Positions checked  %zu\n", line);
    if (fclose(original)) status = 2;
    if (fclose(copy)) status = 2;
    if (status == 2) fputs("Comparison incomplete\n", stderr);
    return status;
}
