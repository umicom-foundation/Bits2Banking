/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/first_equal.c
 *
 * PURPOSE:
 *   Find the first occurrence.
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
    int a[] = {72, 73, 33, 72};
    int i = 0;
    while (i < 4 && a[i] != 72) ++i;
    if (i < 4) printf("Index %d\n", i);
    else puts("Missing");
    return 0;
}
