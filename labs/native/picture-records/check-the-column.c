/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-the-column.c
 *
 * PURPOSE:
 *   Catch an answer that names a real change but points to the wrong position.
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
    const char original[] = "30,Lift\n";
    const char copy[] = "30,Left\n";
    FILE *x = sample_lines(original, sizeof original - 1);
    FILE *y = sample_lines(copy, sizeof copy - 1);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        struct Difference d;
        const size_t wanted = 5;
        enum Review result = inspect_lines(&a, &b, &d);
        if (result != REVIEW_FAILURE && result != REVIEW_LIMIT) {
            printf("Expected column %zu\n", wanted);
            printf("Received column %zu\n", d.column);
            int ok = result == REVIEW_TEXT && d.column == wanted &&
                     d.left == 'i' && d.right == 'e';
            status = ok ? 0 : 1;
            puts(ok ? "PASS" : "FAIL");
        }
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fputs("Check incomplete\n", stderr);
    return status;
}
