/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/guard_mean.c
 *
 * PURPOSE:
 *   Handle an empty array before division.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static void show_mean(const int a[], int n)
{
    if (n <= 0) {
        puts("No values");
        return;
    }
    double sum = 0;
    for (int i = 0; i < n; ++i) sum += a[i];
    printf("%.2f\n", sum / n);
}

int main(void)
{
    int a[] = {72, 73, 33};
    show_mean(a, 0);
    show_mean(a, 3);
    return 0;
}
