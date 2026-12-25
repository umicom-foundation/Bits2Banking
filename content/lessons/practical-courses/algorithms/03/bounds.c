/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/algorithms/03/bounds.c
 *
 * PURPOSE:
 *   Count matching positions with two searches.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static size_t bound(const int a[], size_t n,
                    int x, int past_equal) {
    size_t lo = 0, hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (a[mid] < x || (past_equal && a[mid] == x))
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;
}

int main(void) {
    int a[] = {2, 2, 7, 9};
    size_t n = sizeof a / sizeof a[0];
    int x = 2;
    size_t start = bound(a, n, x, 0);
    size_t end = bound(a, n, x, 1);
    printf("[%zu, %zu) count %zu\n", start, end, end - start);
}
