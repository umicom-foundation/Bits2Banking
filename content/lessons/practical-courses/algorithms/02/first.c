/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/algorithms/02/first.c
 *
 * PURPOSE:
 *   Find the first matching position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
int main(void) {
    int a[] = {2, 2, 7, 9}, target = 2;
    int lo = 0, hi = 4;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] < target) lo = mid + 1;
        else hi = mid;
    }
    if (lo < 4 && a[lo] == target)
        printf("First index %d\n", lo);
    else printf("Insert at %d\n", lo);
    return 0;
}
