/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/blank-against-empty.c
 *
 * PURPOSE:
 *   Prove that one line break is different from no input at all.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "line-review.h"
#include "sample-lines.h"

int main(void)
{
    const char original[] = "";
    const char copy[] = "\n";
    FILE *x = sample_lines(original, sizeof original - 1);
    FILE *y = sample_lines(copy, sizeof copy - 1);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        struct Difference d;
        enum Review first = inspect_lines(&a, &b, &d);
        if (first != REVIEW_FAILURE && first != REVIEW_LIMIT) {
            printf("First  %s\n", review_label(first));
            status = 1;
            if (first == REVIEW_RIGHT && d.column == 1 &&
                d.left == CELL_END && d.right == CELL_BREAK) {
                enum Review next = inspect_lines(&a, &b, &d);
                printf("Next   %s\n", review_label(next));
                if (next == REVIEW_END) status = 0;
                if (next == REVIEW_FAILURE || next == REVIEW_LIMIT) status = 2;
            }
        }
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fputs("Check incomplete\n", stderr);
    else puts(status ? "FAIL" : "PASS");
    return status;
}
