/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/standard.c
 *
 * PURPOSE:
 *   Report the C edition selected by the compiler.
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
#ifdef __STDC_VERSION__
    printf("C version code: %ld\n", (long)__STDC_VERSION__);
#else
    puts("No version code supplied");
#endif
    return 0;
}
