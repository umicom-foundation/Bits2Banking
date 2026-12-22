/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/between-the-matches.c
 *
 * PURPOSE:
 *   Use the matching prefix and suffix to check whether one extra line explains a change.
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
    if (n <= m || n - m != 1) {
        puts("Need one extra line in the second list");
        return 1;
    }
    size_t front = 0, back = 0;
    while (front < m && strcmp(a[front], b[front]) == 0) ++front;
    while (back < m &&
           strcmp(a[m - 1 - back], b[n - 1 - back]) == 0) ++back;
    size_t earliest = m - back;
    size_t latest = front;
    if (earliest > latest) puts("One extra line is not enough");
    else if (earliest == latest)
        printf("Look at line %zu  %s\n", earliest + 1, b[earliest]);
    else puts("Several positions fit");
    return 0;
}
