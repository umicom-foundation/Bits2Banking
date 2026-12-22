/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/check_mean.c
 *
 * PURPOSE:
 *   Check a fractional result, a single input and an empty array separately.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <math.h>
#include <stdio.h>

static int mean(const int a[], size_t n, double *out)
{
    if (n == 0) return 0;
    double sum = 0;
    for (size_t i = 0; i < n; ++i) sum += a[i];
    *out = sum / n;
    return 1;
}

int main(void)
{
    int a[] = {72, 73, 33};
    double x = 0;
    int three = mean(a, 3, &x) && fabs(x - 178.0 / 3) < 1e-9;
    int one = mean(a, 1, &x) && x == 72;
    int empty = !mean(a, 0, &x) && x == 72;
    printf("Three %d, one %d, empty %d\n", three, one, empty);
    return three && one && empty ? 0 : 1;
}
