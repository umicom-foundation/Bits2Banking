/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/count-whole-lines.c
 *
 * PURPOSE:
 *   Tell a complete short line from an unreadable one or the end of input.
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
    FILE *in = fopen("approved-prints.csv", "rb");
    if (!in) {
        puts("Cannot open original");
        return 1;
    }
    size_t count = 0;
    int failed = 0;
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        if (state == ROW_END) break;
        if (state != ROW_OK) {
            printf("Line %zu  %s\n", count + 1,
                   state == ROW_INVALID ? "Check text" : "Read error");
            failed = 1;
            break;
        }
        printf("%zu  [%s]\n", ++count, row.text);
    }
    if (fclose(in) != 0) {
        puts("Close error");
        failed = 1;
    }
    return failed;
}
