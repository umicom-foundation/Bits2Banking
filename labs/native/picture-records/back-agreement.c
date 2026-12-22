/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/back-agreement.c
 *
 * PURPOSE:
 *   Use the length of each array to find its own last entry safely.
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
    size_t back = 0;
    while (back < m && back < n) {
        size_t i = m - 1 - back;
        size_t j = n - 1 - back;
        if (strcmp(a[i], b[j]) != 0) break;
        printf("%zu and %zu  %s\n", i + 1, j + 1, a[i]);
        ++back;
    }
    printf("Matching end  %zu\n", back);
    return 0;
}
