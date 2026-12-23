/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/resize-three.c
 *
 * PURPOSE:
 *   Use a temporary pointer so a failed growth request leaves the original accessible.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score-pair.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    struct result *rows = malloc(3 * sizeof *rows);
    if (!rows)
        return 1;
    rows[0] = (struct result){3, 33};
    rows[1] = (struct result){1, 72};
    rows[2] = (struct result){2, 73};

    struct result *larger = realloc(rows, 4 * sizeof *rows);
    if (!larger) {
        free(rows);
        return 1;
    }
    rows = larger;
    rows[3] = (struct result){4, 100};
    for (size_t i = 0; i < 4; ++i)
        printf("%d,%d\n", rows[i].position, rows[i].score);
    free(rows);
    return 0;
}
