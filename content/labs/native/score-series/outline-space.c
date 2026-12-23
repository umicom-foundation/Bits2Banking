/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-space.c
 *
 * PURPOSE:
 *   Make a repeated space visible by examining the differing byte.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-column.h"
#include <stdio.h>

int main(void)
{
    const char left[] = "42. The for Loop";
    const char right[] = "42. The  for Loop";
    size_t col = changed_column(left, right);
    if (!col)
        return 1;
    printf("Column %zu\n", col);
    printf("Left [%c]\n", left[col - 1]);
    if (right[col - 1] == ' ')
        puts("Right [space]");
    else
        printf("Right [%c]\n", right[col - 1]);
    return 0;
}
