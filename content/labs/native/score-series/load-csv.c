/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/load-csv.c
 *
 * PURPOSE:
 *   Check the header and the full set of positions before accepting a CSV file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "csvfile.h"

int main(int argc, char **argv)
{
    struct table t;
    if (argc != 2) {
        puts("Supply one CSV file name");
        return 2;
    }
    int status = load_csv(argv[1], &t);
    if (status)
        puts(status == 1 ? "Invalid table" : "File error");
    else
        printf("Accepted rows: %d\n", t.count);
    return status;
}
