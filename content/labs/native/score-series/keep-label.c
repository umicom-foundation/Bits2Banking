/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keep-label.c
 *
 * PURPOSE:
 *   Compare a pointer into a reused input array with an independent copy.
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
    char input[9] = "sum";
    const char *alias = input;
    char copy[sizeof input];
    memcpy(copy, input, strlen(input) + 1);
    /* The literal fits in input. Its size includes the terminating zero. */
    memcpy(input, "average", sizeof "average");
    printf("Pointer: %s\nCopy: %s\n", alias, copy);
    return 0;
}
