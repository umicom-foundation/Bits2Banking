/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/one_character.c
 *
 * PURPOSE:
 *   Read one character.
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
    int c = getchar();
    if (c == EOF) return 1;
    printf("[%c]\n", c);
    return 0;
}
