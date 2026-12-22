/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/suffix.c
 *
 * PURPOSE:
 *   Locate a space and print the portion of a greeting after it.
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
    const char *text = "hello, world";
    const char *space = strchr(text, ' ');
    if (space == NULL) {
        puts("No space");
        return 0;
    }
    puts(space + 1);
    return 0;
}
