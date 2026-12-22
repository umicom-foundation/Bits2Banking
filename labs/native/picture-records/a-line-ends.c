/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/a-line-ends.c
 *
 * PURPOSE:
 *   Distinguish the end of one line from the end of a whole file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "paired-lines.h"
#include <stdio.h>

static void describe(char ch)
{
    if (ch == '\0') puts("End of line");
    else if (ch == ' ') puts("Space");
    else printf("[%c]\n", ch);
}

int main(void)
{
    const char *original = "44,Lift lobby";
    const char *copy = "44,Lift";
    size_t col = changed_column(original, copy);
    if (!col) {
        puts("Same text");
        return 0;
    }
    printf("Column %zu\nOriginal  ", col);
    describe(original[col - 1]);
    printf("Copy      ");
    describe(copy[col - 1]);
    return 0;
}
