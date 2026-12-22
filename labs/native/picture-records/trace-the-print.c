/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/trace-the-print.c
 *
 * PURPOSE:
 *   Follow a source line through a change of order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-sheet.h"
#include <stdio.h>

int main(void)
{
    struct PrintTray tray;
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *print = &tray.rows[i];
        int time = print->shot.original;
        printf("Place %zu  %c %02d:%02d  Original line %zu\n",
               i + 1, print->shot.camera, time / 60, time % 60,
               print->line);
    }
    return 0;
}
