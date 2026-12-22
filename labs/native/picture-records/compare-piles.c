/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/compare-piles.c
 *
 * PURPOSE:
 *   Advance through two sorted arrays to separate retained, departing and arriving IDs.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const int old[] = {17, 30, 42};
    const int next[] = {30, 42, 68};
    size_t a = 0, b = 0;
    size_t m = sizeof old / sizeof old[0];
    size_t n = sizeof next / sizeof next[0];
    while (a < m && b < n) {
        if (old[a] < next[b]) {
            printf("Left %d\n", old[a]);
            ++a;
        } else if (old[a] > next[b]) {
            printf("Joined %d\n", next[b]);
            ++b;
        } else {
            printf("Kept %d\n", old[a]);
            ++a;
            ++b;
        }
    }
    while (a < m) printf("Left %d\n", old[a++]);
    while (b < n) printf("Joined %d\n", next[b++]);
    return 0;
}
