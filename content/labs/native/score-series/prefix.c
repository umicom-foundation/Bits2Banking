/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/prefix.c
 *
 * PURPOSE:
 *   Move the suffix of a greeting to the start of the same array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[] = "hello, world";
    char *suffix = text + 1;
    memmove(text, suffix, strlen(suffix) + 1);
    puts(text);
    return 0;
}
