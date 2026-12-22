/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/point-to-the-column.c
 *
 * PURPOSE:
 *   Turn an array index into a column a reader can find.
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

int main(void)
{
    const char *a = "30,Lift";
    const char *b = "30,Left";
    size_t column = changed_column(a, b);
    if (!column) {
        puts("Same text");
    } else if (!a[column - 1] || !b[column - 1]) {
        printf("One line ends at column %zu\n", column);
    } else {
        printf("Column %zu  [%c] or [%c]\n",
               column, a[column - 1], b[column - 1]);
    }
    return 0;
}
