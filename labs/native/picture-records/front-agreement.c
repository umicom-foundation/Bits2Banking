/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/front-agreement.c
 *
 * PURPOSE:
 *   Stop at the first pair of lines that do not match.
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
    size_t front = 0;
    while (front < m && front < n &&
           strcmp(a[front], b[front]) == 0) {
        printf("Keep %zu  %s\n", front + 1, a[front]);
        ++front;
    }
    printf("Matching start  %zu\n", front);
    if (front < n) printf("Inspect %zu  %s\n", front + 1, b[front]);
    return 0;
}
