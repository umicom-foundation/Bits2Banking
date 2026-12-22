/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-lines.c
 *
 * PURPOSE:
 *   Give the file name and the relevant line numbers for a rejected register.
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
        fputs("Usage: desk-lines FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status == REGISTER_OK) {
        printf("%s: %zu requests\n", argv[1], list.used);
        return EXIT_SUCCESS;
    }
    fprintf(stderr, "%s", argv[1]);
    if (r.earlier && r.line) {
        fprintf(stderr, ", lines %zu and %zu", r.earlier, r.line);
    } else if (r.line) {
        fprintf(stderr, ", line %zu", r.line);
    }
    fprintf(stderr, ": %s\n", register_message(r.status));
    return EXIT_FAILURE;
}
