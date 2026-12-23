/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/prefix-end.c
 *
 * PURPOSE:
 *   Observe where the terminator ends a comparison.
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
    const char *name = "sum";
    const char *key = "sums";
    printf("Using name length: %d\n",
           strncmp(name, key, strlen(name)) == 0);
    printf("Using key length: %d\n",
           strncmp(name, key, strlen(key)) == 0);
    return 0;
}
