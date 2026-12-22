/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/proof-extra.c
 *
 * PURPOSE:
 *   Scan from the file back to the paper orders to identify an unexpected reference.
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
#include "slip_proof.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fputs("Usage: proof-extra FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    size_t extras = 0;
    for (size_t row = 0; row < list.used; ++row) {
        const char *key = list.entries[row].reference;
        size_t position;
        if (locate_entry(&morning_slips, key, &position) != UNIQUE_ENTRY) {
            printf("Line %zu: no slip for %s\n", 3 * row + 1, key);
            ++extras;
        }
    }
    printf("Unexpected references: %zu\n", extras);
    return extras ? EXIT_FAILURE : EXIT_SUCCESS;
}
