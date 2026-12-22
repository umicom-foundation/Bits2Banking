/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/count-the-caption.c
 *
 * PURPOSE:
 *   Translate LF and CRLF into one instruction to finish the current line.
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
    size_t width = 0;
    for (;;) {
        int value = read_cell(&reader);
        if (value == CELL_END) break;
        if (value == CELL_BREAK || value == CELL_LAST) {
            printf("%zu\n", width);
            width = 0;
        } else if (value < 0 || width == SIZE_MAX) {
            status = 2;
            break;
        } else {
            ++width;
        }
    }
    if (fclose(in) != 0) status = 2;
    if (status) fputs("Check the input file\n", stderr);
    return status;
}
