/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/sleeve-map.h
 *
 * PURPOSE:
 *   Keep a checked correspondence between camera labels and numbered prints.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_SLEEVE_MAP_H
#define BTB_SLEEVE_MAP_H

#include "print-order.h"

struct Sleeve {
    struct Shot shot;
    int number;
};

struct Sleeves {
    struct Sleeve items[TRAY_LIMIT];
    size_t count;
};

/* A null reply means success. Each function leaves its destination
   untouched on failure. Labels refer to the same morning as the tray. */
const char *read_sleeve(const char *text, struct Sleeve *out);
const char *add_sleeve(struct Sleeves *list, const char *text);
const char *load_sleeves(const char *path, struct Sleeves *out);
const char *match_sleeve(const struct Sleeves *list,
                         const struct PrintRow *row, int *number);

#endif
