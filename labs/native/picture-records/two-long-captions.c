/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-long-captions.c
 *
 * PURPOSE:
 *   Read one position from each stream and save the first unequal pair.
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
    FILE *copy = fopen("entrance-proof.txt", "rb");
    if (!copy) {
        perror("entrance-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    for (size_t line = 1; line <= 2; ++line) {
        enum Review result = inspect_lines(&a, &b, &diff);
        if (result == REVIEW_FAILURE || result == REVIEW_LIMIT ||
            result == REVIEW_END) {
            status = 2;
            break;
        }
        printf("Line %zu  %s\n", line, review_label(result));
        if (result == REVIEW_TEXT && diff.left >= 0 && diff.right >= 0)
            printf("Column %zu  [%c] and [%c]\n",
                   diff.column, diff.left, diff.right);
    }
    if (fclose(original)) status = 2;
    if (fclose(copy)) status = 2;
    if (status == 2) fputs("Comparison incomplete\n", stderr);
    return status;
}
