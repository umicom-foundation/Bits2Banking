/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/search_interval.c
 *
 * PURPOSE:
 *   Trace a binary search using a lower bound and an excluded upper bound.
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
    int a[] = {1, 5, 10, 20, 50, 100, 500};
    int key = 50;
    size_t lo = 0, hi = sizeof a / sizeof a[0];
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Try %zu\n", mid);
        if (a[mid] < key) lo = mid + 1;
        else if (a[mid] > key) hi = mid;
        else { printf("Found %zu\n", mid); return 0; }
    }
    puts("Missing");
    return 0;
}
