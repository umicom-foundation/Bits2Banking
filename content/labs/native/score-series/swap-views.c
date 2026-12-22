/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/swap-views.c
 *
 * PURPOSE:
 *   Exchange two pointers while leaving the underlying strings unchanged.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

void swap_views(const char **a, const char **b)
{
    const char *saved = *a;
    *a = *b;
    *b = saved;
}

int main(void)
{
    const char *first = "hello";
    const char *second = "world";
    printf("%s %s\n", first, second);
    swap_views(&first, &second);
    printf("%s %s\n", first, second);
    return 0;
}
