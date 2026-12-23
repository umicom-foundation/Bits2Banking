/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/allocate-four.c
 *
 * PURPOSE:
 *   Allocate four result objects and release the storage after its last use.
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
    const struct result source[] = {{3, 33}, {1, 72}, {2, 73}};
    struct result *rows = malloc(4 * sizeof *rows);
    if (!rows) {
        puts("Allocation failed");
        return 1;
    }
    for (size_t i = 0; i < 3; ++i)
        rows[i] = source[i];
    if (!read_pair("4,100", &rows[3])) {
        free(rows);
        return 1;
    }
    printf("Last result: %d,%d\n", rows[3].position, rows[3].score);
    free(rows);
    return 0;
}
