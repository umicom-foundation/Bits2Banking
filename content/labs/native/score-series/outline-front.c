/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-front.c
 *
 * PURPOSE:
 *   Count equal lesson numbers before the first difference without crossing an array bound.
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
    const int a[] = {41, 42, 50}, b[] = {41, 42, 43, 50};
    size_t na = sizeof a / sizeof a[0], nb = sizeof b / sizeof b[0];
    size_t start = 0;
    while (start < na && start < nb && a[start] == b[start])
        ++start;
    printf("Common start %zu\n", start);
    if (start < na && start < nb)
        printf("Next numbers %d and %d\n", a[start], b[start]);
    return 0;
}
