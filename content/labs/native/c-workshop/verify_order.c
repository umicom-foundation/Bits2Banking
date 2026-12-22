/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/verify_order.c
 *
 * PURPOSE:
 *   Verify that sorting preserves every input value as well as putting the values in order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int ordered(const int a[], size_t n)
{
    for (size_t i = 1; i < n; ++i)
        if (a[i] < a[i - 1]) return 0;
    return 1;
}

static size_t frequency(const int a[], size_t n, int value)
{
    size_t count = 0;
    for (size_t i = 0; i < n; ++i)
        if (a[i] == value) ++count;
    return count;
}

int main(void)
{
    int input[] = {20, 500, 10, 5, 100, 1, 50};
    int output[] = {1, 5, 10, 20, 50, 100, 500};
    size_t n = sizeof input / sizeof input[0];
    size_t m = sizeof output / sizeof output[0];
    int same = n == m;
    for (size_t i = 0; same && i < n; ++i)
        same = frequency(input, n, input[i]) ==
               frequency(output, m, input[i]);
    int sorted = ordered(output, m);
    printf("Ordered %d, same values %d\n", sorted, same);
    return sorted && same ? 0 : 1;
}
