/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-column-number.c
 *
 * PURPOSE:
 *   Relate the zero-based index of a changed byte to the printed column.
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
    const char first[] = "41. The while Loop";
    const char next[] = "41. The for Loop";
    size_t col = changed_column(first, next);
    if (!col) {
        puts("Same text");
        return 0;
    }
    printf("Index %zu\nColumn %zu\n", col - 1, col);
    printf("First [%c]  Second [%c]\n", first[col - 1], next[col - 1]);
    return 0;
}
