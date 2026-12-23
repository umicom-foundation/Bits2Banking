/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-ordinal.c
 *
 * PURPOSE:
 *   Read an expected day number alongside its calendar date.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "ordinal-row.h"

int main(void)
{
    struct day_row row;
    if (!parse_row("2024-04-19,110", &row))
        return 1;
    show_row(&row);
    return 0;
}
