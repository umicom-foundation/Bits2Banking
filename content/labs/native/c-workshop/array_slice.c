/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/array_slice.c
 *
 * PURPOSE:
 *   Use a half-open interval to print consecutive portions of an array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static void show(const int a[], size_t n, size_t start, size_t width)
{
    if (start >= n || width == 0) return;
    size_t count = n - start;
    if (count > width) count = width;
    for (size_t i = 0; i < count; ++i)
        printf("%zu %d\n", start + i, a[start + i]);
}

int main(void)
{
    int a[] = {20, 500, 10, 5, 100, 1, 50};
    size_t n = sizeof a / sizeof a[0];
    show(a, n, 3, 3);
    return 0;
}
