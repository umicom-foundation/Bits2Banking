/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-rows.c
 *
 * PURPOSE:
 *   Read a bounded row and consume all rejected bytes through its boundary.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "row.h"

int main(void)
{
    FILE *in = fopen("recovery.txt", "rb");
    if (in == NULL) {
        puts("Cannot open recovery.txt");
        return 1;
    }
    struct Row row;
    enum RowResult state;
    while ((state = read_row(in, &row)) == ROW_OK || state == ROW_INVALID) {
        puts(state == ROW_OK ? row.text : "Skipped one row");
    }
    if (fclose(in) != 0 || state == ROW_ERROR) {
        puts("Read incomplete");
        return 1;
    }
    return 0;
}
