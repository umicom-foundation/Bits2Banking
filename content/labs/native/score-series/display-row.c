/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/display-row.c
 *
 * PURPOSE:
 *   Check a displayed row number before converting it to an array index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "results.h"
#include <stdio.h>

static void display(const struct table *t, int row)
{
    if (row < 1 || row > t->count) {
        puts("No such row");
        return;
    }
    int index = row - 1;
    printf("Row %d, index %d, position %d, score %d\n",
           row, index, t->rows[index].position, t->rows[index].score);
}

int main(void)
{
    struct table t = {3, {{3, 33}, {1, 72}, {2, 73}}};
    display(&t, 1);
    display(&t, 3);
    display(&t, 4);
    return 0;
}
