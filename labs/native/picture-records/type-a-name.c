/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/type-a-name.c
 *
 * PURPOSE:
 *   Distinguish the end of an input line from a space inside a name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    for (;;) {
        struct Row input;
        puts("Name or Enter");
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END) break;
        if (r == ROW_ERROR) {
            puts("Input error");
            return 1;
        }
        if (r != ROW_OK) {
            puts("Check the line");
            continue;
        }
        if (!input.text[0]) break;
        printf("[%s]  %s\n", input.text,
               usable_name(input.text) ? "Use" : "Check spelling");
    }
    return 0;
}
