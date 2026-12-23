/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-prefix.c
 *
 * PURPOSE:
 *   Distinguish a string terminator from a printable byte at a mismatch.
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

static void show(const char *label, char ch)
{
    if (!ch)
        printf("%s [end]\n", label);
    else if (ch == ' ')
        printf("%s [space]\n", label);
    else
        printf("%s [%c]\n", label, ch);
}

int main(void)
{
    const char full[] = "42. The for Loop";
    const char part[] = "42. The for";
    size_t col = changed_column(full, part);
    if (!col)
        return 1;
    printf("Column %zu\n", col);
    show("Full", full[col - 1]);
    show("Part", part[col - 1]);
    return 0;
}
