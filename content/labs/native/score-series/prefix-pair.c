/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/prefix-pair.c
 *
 * PURPOSE:
 *   Distinguish a two-letter prefix from an exact name.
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
    const char name[] = "average";
    const char key[] = "av";
    printf("Whole name: %d\n", strcmp(name, key) == 0);
    printf("First two: %d\n", strncmp(name, key, 2) == 0);
    return 0;
}
