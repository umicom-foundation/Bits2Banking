/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/three_paths.c
 *
 * PURPOSE:
 *   Distinguish less, equal and greater.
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
    int a = 72, b = 72;
    if (a < b) puts("Less");
    else if (a > b) puts("Greater");
    else puts("Equal");
    return 0;
}
