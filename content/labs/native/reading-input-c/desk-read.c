/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-read.c
 *
 * PURPOSE:
 *   Read one register by path and distinguish a missing name from a file that cannot be opened.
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
#include "register_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        fputs("Usage: desk-read FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report report = load_register(argv[1], &list);
    if (report.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(report.status));
        return EXIT_FAILURE;
    }
    printf("%s: %zu requests\n", argv[1], list.used);
    return EXIT_SUCCESS;
}
