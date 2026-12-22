/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/compare-the-label.c
 *
 * PURPOSE:
 *   Verify the source position and both parts of the camera label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-sheet.h"
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct PrintTray tray;
    struct Sleeves list;
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (!problem) problem = load_sleeves("sleeve-map.txt", &list);
    if (problem) {
        puts(problem);
        return 1;
    }
    if (tray.used != list.count) {
        puts("Different counts");
        return 1;
    }
    int numbers[TRAY_LIMIT];
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *row = &tray.rows[i];
        problem = match_sleeve(&list, row, &numbers[i]);
        if (problem) {
            printf("Original line %zu  %s\n", row->line, problem);
            return 1;
        }
    }
    for (size_t i = 0; i < tray.used; ++i)
        printf("Place %zu  Photo %d\n", i + 1, numbers[i]);
    return 0;
}
