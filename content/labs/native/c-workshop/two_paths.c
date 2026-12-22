/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/two_paths.c
 *
 * PURPOSE:
 *   Choose one of two results.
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
    int a = 72, b = 73;
    if (a < b)
        puts("First is smaller");
    else
        puts("First is not smaller");
    return 0;
}
