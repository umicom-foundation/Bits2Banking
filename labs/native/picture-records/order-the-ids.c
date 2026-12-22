/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/order-the-ids.c
 *
 * PURPOSE:
 *   Copy a group of IDs into a separate array and order them numerically.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

static int by_number(const void *x, const void *y)
{
    int left = *(const int *)x;
    int right = *(const int *)y;
    if (left < right) return -1;
    if (left > right) return 1;
    return 0;
}

static void show(const int *numbers, size_t n)
{
    for (size_t i = 0; i < n; ++i) printf(" %d", numbers[i]);
    putchar('\n');
}

int main(void)
{
    const int printed[] = {30, 17, 42};
    int copy[3];
    for (size_t i = 0; i < 3; ++i) copy[i] = printed[i];
    qsort(copy, 3, sizeof copy[0], by_number);
    printf("Sorted ");
    show(copy, 3);
    printf("Printed");
    show(printed, 3);
    return 0;
}
