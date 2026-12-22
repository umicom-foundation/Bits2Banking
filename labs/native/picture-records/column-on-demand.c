/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/column-on-demand.c
 *
 * PURPOSE:
 *   Track a position with two counters while reading a file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "line-cells.h"
#include <stdint.h>

int main(void)
{
    FILE *in = fopen("long-entrance.txt", "rb");
    if (!in) {
        perror("long-entrance.txt");
        return 2;
    }
    int status = 0;
    struct Reader reader = {in, 0};
    const size_t target_line = 2, target_column = 17;
    size_t line = 1, column = 1;
    for (;;) {
        int c = read_cell(&reader);
        if (c == CELL_ERROR || c == CELL_INVALID) {
            status = 2;
            break;
        }
        if (c == CELL_END) {
            puts("No such line");
            break;
        }
        if (c < 0) {
            if (line == target_line) {
                puts("No such column");
                break;
            }
            ++line;
            column = 1;
        } else if (line == target_line) {
            if (column == target_column) {
                printf("Line %zu  Column %zu  [%c]\n", line, column, c);
                break;
            }
            ++column;
        }
    }
    if (fclose(in) != 0) status = 2;
    if (status) fputs("Check the input file\n", stderr);
    return status;
}
