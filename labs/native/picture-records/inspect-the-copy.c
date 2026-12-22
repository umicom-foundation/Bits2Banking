/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/inspect-the-copy.c
 *
 * PURPOSE:
 *   Detect a changed source number even if every time on the page still matches.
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

static void inspect(const char *name, const struct PrintTray *tray)
{
    const char *problem = check_prints(name, tray);
    printf("%s  %s\n", name, problem ? problem : "Matches");
}

int main(void)
{
    struct PrintTray tray = {0};
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (problem) {
        puts(problem);
        return 1;
    }
    inspect("desk-reference.txt", &tray);
    inspect("desk-altered.txt", &tray);
    return 0;
}
