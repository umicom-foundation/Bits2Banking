/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ending-policy.c
 *
 * PURPOSE:
 *   Distinguish a different way to end a line from a missing ending.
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

static int check(const char *copy, size_t length)
{
    const char reference[] = "Lift\n";
    FILE *a = sample_lines(reference, sizeof reference - 1);
    FILE *b = sample_lines(copy, length);
    int status = 0;
    if (a && b) {
        struct Reader left = {a, 0}, right = {b, 0};
        struct Difference d;
        enum Review r = inspect_lines(&left, &right, &d);
        printf("%s", review_label(r));
        if (r == REVIEW_ENDING) printf(" at %zu", d.column);
        putchar('\n');
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT) status = 2;
    } else {
        fputs("Cannot prepare samples\n", stderr);
        status = 2;
    }
    if (a && fclose(a)) status = 2;
    if (b && fclose(b)) status = 2;
    return status;
}

int main(void)
{
    const char windows[] = "Lift\r\n";
    const char missing[] = "Lift";
    if (check(windows, sizeof windows - 1)) return 2;
    return check(missing, sizeof missing - 1);
}
