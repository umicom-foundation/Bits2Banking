/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/decode-score.c
 *
 * PURPOSE:
 *   Decode exactly two CSV fields and validate the resulting record.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "columns.h"

int main(void)
{
    const char *lines[] = {"1,72", "\"2\",\"73\"", "3,", "3,\"3,3\""};
    for (int i = 0; i < 4; ++i) {
        struct result row;
        if (csv_result(lines[i], &row))
            printf("%d: %d\n", row.position, row.score);
        else
            puts("Rejected");
    }
    return 0;
}
