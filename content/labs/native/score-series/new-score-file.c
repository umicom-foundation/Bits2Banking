/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/new-score-file.c
 *
 * PURPOSE:
 *   Create a new CSV file without overwriting an earlier result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "columns.h"

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    FILE *out = fopen("first-copy.csv", "wbx");
    if (!out) {
        puts("Cannot create first-copy.csv");
        return 2;
    }
    int ok = write_csv(&t, out);
    if (fclose(out) != 0 || !ok)
        return 2;
    puts("Closed first-copy.csv");
    return 0;
}
