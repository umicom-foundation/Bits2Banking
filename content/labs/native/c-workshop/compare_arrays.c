/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/compare_arrays.c
 *
 * PURPOSE:
 *   Find the first difference between two sequences even when their sums agree.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static void compare(const int *a, size_t m, const int *b, size_t n)
{
    size_t i = 0;
    while (i < m && i < n && a[i] == b[i]) ++i;
    if (i < m && i < n)
        printf("Index %zu: %d and %d\n", i, a[i], b[i]);
    else if (m != n)
        printf("Shared prefix: %zu\n", i);
    else
        puts("Equal");
}

int main(void)
{
    int a[] = {72, 73, 33};
    int b[] = {72, 33, 73};
    size_t m = sizeof a / sizeof a[0];
    size_t n = sizeof b / sizeof b[0];
    compare(a, m, b, n);
    return 0;
}
