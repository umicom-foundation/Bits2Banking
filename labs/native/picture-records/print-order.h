/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/print-order.h
 *
 * PURPOSE:
 *   Provide a small ordered tray that keeps the input line of every photograph.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PRINT_ORDER_H
#define BTB_PRINT_ORDER_H

#include "shoot.h"
#include <stddef.h>

enum { TRAY_LIMIT = 8 };
struct PrintRow {
    struct Shot shot;
    size_t line;
};
struct PrintTray {
    struct PrintRow rows[TRAY_LIMIT];
    size_t used;
};

/* A full tray stays unchanged. The caller can set the next print aside. */
int place_print(struct PrintTray *tray, struct PrintRow item);

#endif
