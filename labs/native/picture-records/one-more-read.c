/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-more-read.c
 *
 * PURPOSE:
 *   Read once beyond the two required rows and distinguish the end of input from an extra row or an error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "row.h"
#include <stdio.h>

static void inspect(const char *name)
{
    FILE *file = fopen(name, "rb");
    if (!file) {
        printf("%s  Cannot open\n", name);
        return;
    }
    struct Row row;
    int two = read_row(file, &row) == ROW_OK &&
              read_row(file, &row) == ROW_OK;
    enum RowResult tail = two ? read_row(file, &row) : ROW_INVALID;
    int closed = fclose(file) == 0;
    printf("%s  ", name);
    if (!closed || tail == ROW_ERROR) puts("File error");
    else if (!two) puts("Check the first two lines");
    else if (tail == ROW_END) puts("Exactly two rows");
    else puts("Check line 3");
}

int main(void)
{
    inspect("window.txt");
    inspect("extra-mark.txt");
    return 0;
}
