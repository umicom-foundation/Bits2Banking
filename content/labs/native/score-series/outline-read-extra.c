/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-read-extra.c
 *
 * PURPOSE:
 *   Load a repeated entry without treating its number as a unique key.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-lines.h"
#include <stdio.h>

int main(void)
{
    struct outline_lines data;
    if (!load_lines("loop-double.txt", &data))
        return 2;
    const char *rows[OUTLINE_ROWS];
    line_views(&data, rows);
    for (size_t i = 0; i < data.count; ++i)
        printf("%zu  %s\n", i + 1, rows[i]);
    return 0;
}
