/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-literal.c
 *
 * PURPOSE:
 *   Compare two complete course entries with the same lesson number.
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
    const char original[] = "41. The while Loop";
    const char second[] = "41. The for Loop";
    printf("First   %s\n", original);
    printf("Second  %s\n", second);
    printf("Equal   %d\n", strcmp(original, second) == 0);
    return 0;
}
