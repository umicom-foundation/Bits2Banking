/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/expected-change.c
 *
 * PURPOSE:
 *   Write down the expected answer before calling the comparison function.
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
        enum Review expected = REVIEW_TEXT;
        enum Review actual = inspect_lines(&a, &b, &d);
        printf("Comparison  %s\n", review_label(actual));
        if (actual != REVIEW_FAILURE && actual != REVIEW_LIMIT)
            status = actual == expected ? 0 : 1;
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fputs("Check incomplete\n", stderr);
    else puts(status ? "FAIL" : "PASS");
    return status;
}
