/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/proof-first.c
 *
 * PURPOSE:
 *   Locate a field in the current file using the returned row number.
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
        fputs("Usage: proof-first FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    struct DifferenceReport result = first_difference(&list, IGNORE_POSITION);
    if (result.reason == SLIPS_AGREE) {
        puts("All slips agree.");
        return EXIT_SUCCESS;
    }
    if (result.reason == MISSING_SLIP) {
        printf("Missing %s\n", morning_slips.entries[result.expected_row].reference);
        return EXIT_FAILURE;
    }
    size_t line = 3 * result.actual_row + 1;
    const struct Entry *entry = &list.entries[result.actual_row];
    if (result.reason == OTHER_NAME) {
        printf("Line %zu: check name [%s]\n", line + 1, entry->order.name);
    } else if (result.reason == OTHER_COUNT) {
        printf("Line %zu: check quantity %d\n", line + 2, entry->order.copies);
    } else {
        printf("Line %zu: unexpected %s\n", line, entry->reference);
    }
    return EXIT_FAILURE;
}
