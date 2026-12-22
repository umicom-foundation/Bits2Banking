/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/which-lift.c
 *
 * PURPOSE:
 *   Explain why identical neighbouring captions can leave more than one answer.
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
    const char *b[] = {"East", "Lift", "Lift", "Ramp"};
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
    size_t first = m - back;
    if (first > front) puts("No single gap");
    for (size_t i = first; i <= front; ++i)
        printf("Possible line %zu  %s\n", i + 1, b[i]);
    return 0;
}
