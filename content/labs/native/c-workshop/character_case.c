/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/character_case.c
 *
 * PURPOSE:
 *   Use switch to examine a character.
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
    char c = ',';
    switch (c) {
    case ',': puts("Comma"); break;
    case ' ': puts("Space"); break;
    default: puts("Other");
    }
    return 0;
}
