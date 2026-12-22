/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/swap-views.c
 *
 * PURPOSE:
 *   Swap pointers to two captions through a temporary pointer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void swap_views(const char **left, const char **right)
{
    const char *saved = *left;
    *left = *right;
    *right = saved;
}

int main(void)
{
    const char *left = "Bay 2";
    const char *right = "East door";

    printf("%s | %s\n", left, right);
    swap_views(&left, &right);
    printf("%s | %s\n", left, right);
    return 0;
}
