/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/inside-name.c
 *
 * PURPOSE:
 *   Locate a fragment at any position in a name.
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
    const char *names[] = {"input", "output", "prompt"};
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i)
        if (strstr(names[i], "put") != NULL)
            puts(names[i]);
    return 0;
}
