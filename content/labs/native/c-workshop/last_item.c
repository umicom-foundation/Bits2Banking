/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/last_item.c
 *
 * PURPOSE:
 *   Reproduce a failing search and correct the loop boundary without reading outside the array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int contains(const int a[], size_t n, int key)
{
    for (size_t i = 0; i < n; ++i) {
        if (a[i] == key) return 1;
    }
    return 0;
}

int main(void)
{
    int a[] = {20, 500, 10, 5, 100, 1, 50};
    size_t n = sizeof a / sizeof a[0];
    int first = contains(a, n, 20);
    int last = contains(a, n, 50);
    int absent = contains(a, n, 33);
    printf("First %d, last %d, absent %d\n", first, last, absent);
    return first && last && !absent ? 0 : 1;
}
