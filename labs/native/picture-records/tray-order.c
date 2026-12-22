/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/tray-order.c
 *
 * PURPOSE:
 *   Insert one print at a time without separating a photograph from its source line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "print-order.h"
#include <stdio.h>

int main(void)
{
    const char *labels[] = {"A 10:04", "B 09:59", "B 09:57"};
    struct PrintTray tray = {0};
    for (size_t i = 0; i < sizeof labels / sizeof labels[0]; ++i) {
        struct PrintRow item;
        item.line = i + 1;
        const char *error = read_shot(labels[i], &item.shot);
        if (error) {
            puts(error);
            return 1;
        }
        if (!place_print(&tray, item)) {
            puts("Tray full");
            return 1;
        }
    }
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *item = &tray.rows[i];
        int t = item->shot.corrected;
        printf("%02d:%02d  Line %zu\n", t / 60, t % 60, item->line);
    }
    return 0;
}
