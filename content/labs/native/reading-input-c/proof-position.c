/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/proof-position.c
 *
 * PURPOSE:
 *   Use two explicit comparison rules on the same input and explain the different answers.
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
        fputs("Usage: proof-position FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    struct DifferenceReport content = first_difference(&list, IGNORE_POSITION);
    if (content.reason != SLIPS_AGREE) {
        puts("Contents differ. Check the slips first.");
        return EXIT_FAILURE;
    }
    puts("Contents match.");
    struct DifferenceReport order = first_difference(&list, KEEP_POSITION);
    if (order.reason == MOVED_SLIP) {
        printf("%s: expected place %zu, found %zu\n",
               morning_slips.entries[order.expected_row].reference,
               order.expected_row + 1, order.actual_row + 1);
        return EXIT_FAILURE;
    }
    if (order.reason != SLIPS_AGREE) {
        puts("Could not confirm the order.");
        return EXIT_FAILURE;
    }
    puts("Positions match.");
    return EXIT_SUCCESS;
}
