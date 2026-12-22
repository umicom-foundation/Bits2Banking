/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/print-order.c
 *
 * PURPOSE:
 *   Insert a print in corrected minute order and retain the input order on a tie.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "print-order.h"

int place_print(struct PrintTray *tray, struct PrintRow item)
{
    if (tray->used >= TRAY_LIMIT) return 0;
    size_t pos = tray->used;

    /* Move whole rows, including the line numbers. Stopping at an
       equal minute keeps earlier entries ahead of the new arrival. */
    while (pos > 0 && tray->rows[pos - 1].shot.corrected > item.shot.corrected) {
        tray->rows[pos] = tray->rows[pos - 1];
        --pos;
    }
    tray->rows[pos] = item;
    ++tray->used;
    return 1;
}
