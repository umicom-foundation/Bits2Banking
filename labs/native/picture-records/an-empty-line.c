/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/an-empty-line.c
 *
 * PURPOSE:
 *   Distinguish an empty string from a stream with no more lines.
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

int main(void)
{
    FILE *in = fopen("pause-before-lift.txt", "rb");
    if (!in) {
        puts("Check the text file");
        return 1;
    }
    int failed = 0;
    for (size_t line = 1; ; ++line) {
        struct Row row;
        enum RowResult r = read_row(in, &row);
        if (r == ROW_END) {
            printf("End before line %zu\n", line);
            break;
        }
        if (r != ROW_OK) {
            puts("Cannot read a complete line");
            failed = 1;
            break;
        }
        if (row.text[0] == '\0') printf("%zu  Empty line\n", line);
        else printf("%zu  [%s]\n", line, row.text);
    }
    if (fclose(in) != 0) {
        puts("Close error");
        failed = 1;
    }
    return failed;
}
