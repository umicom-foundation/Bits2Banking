/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-slip.c
 *
 * PURPOSE:
 *   Require exactly one matching line and a normal end of input.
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
#include <string.h>

int main(void)
{
    FILE *file = fopen("sample-slip.txt", "rb");
    if (!file) {
        fputs("Check sample-slip.txt\n", stderr);
        return 1;
    }
    struct Row row;
    enum RowResult first = read_row(file, &row);
    int matches = first == ROW_OK && strcmp(row.text, "10:00 B 09:57 3") == 0;
    enum RowResult next = matches ? read_row(file, &row) : first;
    int closed = fclose(file) == 0;
    if (!closed || next == ROW_ERROR) puts("File error");
    else if (!matches) puts("Check the first line");
    else if (next != ROW_END) puts("Check after the first line");
    else {
        puts("One matching line");
        return 0;
    }
    return 1;
}
