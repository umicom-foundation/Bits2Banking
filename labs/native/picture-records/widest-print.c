/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/widest-print.c
 *
 * PURPOSE:
 *   Keep the first line number when two widths are equal.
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
    FILE *in = fopen("corridor-list.txt", "rb");
    if (!in) {
        perror("corridor-list.txt");
        return 2;
    }
    int status = 0;
    struct Reader reader = {in, 0};
    size_t lines = 0, width = 0, best = 0, widest = 0;
    for (;;) {
        int c = read_cell(&reader);
        if (c == CELL_END) break;
        if (c >= 0 && width < SIZE_MAX) {
            ++width;
        } else if ((c == CELL_BREAK || c == CELL_LAST) && lines < SIZE_MAX) {
            ++lines;
            if (best == 0 || width > widest) {
                best = lines;
                widest = width;
            }
            width = 0;
        } else {
            status = 2;
            break;
        }
    }
    if (!status) {
        if (best) printf("Line %zu  Width %zu\n", best, widest);
        else puts("No lines");
    }
    if (fclose(in) != 0) status = 2;
    if (status) fputs("Check the input file\n", stderr);
    return status;
}
