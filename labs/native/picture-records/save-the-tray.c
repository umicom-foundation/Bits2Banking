/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/save-the-tray.c
 *
 * PURPOSE:
 *   Save all four confirmed records under a separate filename.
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
    struct PrintTray tray = {0};
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    problem = save_prints("desk-copy.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    printf("Saved %zu rows\n", tray.used);
    return 0;
}
