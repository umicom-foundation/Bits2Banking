/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/after-the-gap.c
 *
 * PURPOSE:
 *   Verify that a shorter line leaves the next pair intact.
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
    const char original[] = "44,Lift lobby\n21,Side ramp\n";
    const char copy[] = "44,Lift\n21,Side ramp\n";
    FILE *x = sample_lines(original, sizeof original - 1);
    FILE *y = sample_lines(copy, sizeof copy - 1);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        struct Difference d;
        const enum Review expected[] = {
            REVIEW_TEXT, REVIEW_EQUAL, REVIEW_END
        };
        status = 0;
        for (size_t i = 0; i < sizeof expected / sizeof expected[0]; ++i) {
            enum Review got = inspect_lines(&a, &b, &d);
            printf("Call %zu  %s\n", i + 1, review_label(got));
            if (got == REVIEW_FAILURE || got == REVIEW_LIMIT) {
                status = 2;
                break;
            }
            if (got != expected[i] || (i == 0 && d.column != 8)) {
                status = 1;
                break;
            }
        }
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fputs("Check incomplete\n", stderr);
    else puts(status ? "FAIL" : "PASS");
    return status;
}
