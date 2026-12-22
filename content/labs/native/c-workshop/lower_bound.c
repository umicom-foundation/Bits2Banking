/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/lower_bound.c
 *
 * PURPOSE:
 *   Find the left edge of an equal range in a sorted array.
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
    const int a[] = {33, 72, 72, 73};
    const int key = 72;
    size_t n = sizeof a / sizeof a[0];
    size_t lo = 0, hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (a[mid] < key) lo = mid + 1;
        else hi = mid;
    }
    printf("Position: %zu\n", lo);
    if (lo < n && a[lo] == key) puts("Present");
    return 0;
}
