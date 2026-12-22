/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/hold-the-tray.c
 *
 * PURPOSE:
 *   Load a replacement list into a separate tray and keep the last complete one on failure.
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
    struct PrintTray saved = {0};
    const char *problem = load_prints("morning-shoot.txt", &saved);
    if (problem) {
        puts(problem);
        return 1;
    }
    printf("First tray %zu\n", saved.used);
    problem = load_prints("unmarked-camera.txt", &saved);
    puts(problem ? problem : "Accepted");
    printf("Current tray %zu\n", saved.used);
    return 0;
}
