/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/proof-mode.c
 *
 * PURPOSE:
 *   Accept an optional command line switch and refuse an unknown rule before reading the file.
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
    enum OrderRule rule = KEEP_POSITION;
    const char *path = NULL;
    if (argc == 2) {
        path = argv[1];
    } else if (argc == 3 && strcmp(argv[1], "--any-order") == 0) {
        rule = IGNORE_POSITION;
        path = argv[2];
    }
    if (!path || !path[0] || path[0] == '-') {
        fputs("Usage: proof-mode [--any-order] FILE\n", stderr);
        return EXIT_FAILURE;
    }

    struct Register list;
    struct Report r = load_register(path, &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", path, register_message(r.status));
        return EXIT_FAILURE;
    }
    struct DifferenceReport details = first_difference(&list, IGNORE_POSITION);
    if (details.reason != SLIPS_AGREE) {
        puts("FAIL: different requests");
        return EXIT_FAILURE;
    }
    if (rule == KEEP_POSITION &&
        first_difference(&list, rule).reason != SLIPS_AGREE) {
        puts("FAIL: different positions");
        return EXIT_FAILURE;
    }
    puts(rule == KEEP_POSITION ? "PASS: requests and positions"
                               : "PASS: requests in any order");
    return EXIT_SUCCESS;
}
