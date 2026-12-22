/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/proof-absent.c
 *
 * PURPOSE:
 *   Check one expected reference independently of its position in a file.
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
#include <string.h>
#include "register_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: proof-absent FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    const char key[] = "R-0780";
    size_t row;
    if (locate_entry(&list, key, &row) != UNIQUE_ENTRY) {
        printf("FAIL: missing %s\n", key);
        return EXIT_FAILURE;
    }
    printf("PASS: %s at line %zu\n", key, 3 * row + 1);
    return EXIT_SUCCESS;
}
