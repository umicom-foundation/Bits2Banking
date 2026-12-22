/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/verified-report.c
 *
 * PURPOSE:
 *   Accept an input and output filename, then check the saved records against the prepared tray.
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

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Give the input name and a new report name\n", stderr);
        return 1;
    }
    struct PrintTray tray = {0};
    const char *problem = load_prints(argv[1], &tray);
    if (!problem) problem = save_prints(argv[2], &tray);
    if (!problem) problem = check_prints(argv[2], &tray);
    if (problem) {
        fprintf(stderr, "Stop. %s\n", problem);
        return 1;
    }
    printf("Checked %zu rows in %s\n", tray.used, argv[2]);
    return 0;
}
