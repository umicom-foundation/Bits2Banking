/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-extra-stop.c
 *
 * PURPOSE:
 *   Explain how one insertion can change several positions in a report.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *a[] = {"East", "Lift", "Ramp"};
    const char *b[] = {"East", "Desk", "Lift", "Ramp"};
    size_t m = sizeof a / sizeof a[0];
    size_t n = sizeof b / sizeof b[0];
    size_t positions = m > n ? m : n;
    size_t marks = 0;
    for (size_t i = 0; i < positions; ++i) {
        const char *left = i < m ? a[i] : NULL;
        const char *right = i < n ? b[i] : NULL;
        if (!left || !right || strcmp(left, right) != 0) {
            ++marks;
            printf("%zu  %s / %s\n", i + 1,
                   left ? left : "-", right ? right : "-");
        }
    }
    printf("Positions marked  %zu\n", marks);
    return 0;
}
