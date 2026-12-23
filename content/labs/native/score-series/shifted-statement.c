/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/shifted-statement.c
 *
 * PURPOSE:
 *   Show how inserting a blank line changes the position of the division.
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
    const char *before[] = {"d = a + b + c;", "average = d / 3.0;"};
    const char *after[] = {"", "d = a + b + c;", "average = d / 3.0;"};
    printf("Before, line 10: %s\n", before[1]);
    printf("After,  line 10: %s\n", after[1]);
    printf("After,  line 11: %s\n", after[2]);
    return 0;
}
