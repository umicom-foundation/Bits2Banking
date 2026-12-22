/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/read_text.c
 *
 * PURPOSE:
 *   Read a complete line.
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
    char text[32];
    if (!fgets(text, sizeof text, stdin)) return 1;
    fputs(text, stdout);
    return 0;
}
