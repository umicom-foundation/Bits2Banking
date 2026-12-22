/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-many.c
 *
 * PURPOSE:
 *   Keep going after a rejected file and report one status for the group.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include "desk_report.h"

int main(int argc, char *argv[])
{
    if (argc < 2) {
        fputs("Usage: desk-many FILE ...\n", stderr);
        return EXIT_FAILURE;
    }
    int refused = 0;
    for (int i = 1; i < argc; ++i) {
        struct Report r = report_file(stdout, argv[i]);
        if (r.status != REGISTER_OK) {
            ++refused;
        }
    }
    printf("Files: %d  Refused: %d\n", argc - 1, refused);
    return refused ? EXIT_FAILURE : EXIT_SUCCESS;
}
