/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/receipt-id-tests/test_receipt_id.c
 *
 * PURPOSE:
 *   Run named format checks and report mismatches through the process exit code.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "receipt_id.h"

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct receipt_id_case {
    const char *name;
    const char *text;
    bool expected;
};

static const struct receipt_id_case cases[] = {
    {"valid",        "R042",  true},
    {"wrong-prefix", "r042",  false},
    {"short",        "R04",   false},
    {"non-digit",    "R4Z2",  false},
    {"extra-digit",  "R0420", false},
    {"empty",        "",      false},
    {"absent",       NULL,    false}
};

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Supply one test case name.\n", stderr);
        return EXIT_FAILURE;
    }

    /* Report one case per invocation so CTest can identify exactly which
     * expectation failed. An unknown name must also make the check fail. */
    for (size_t index = 0; index < sizeof cases / sizeof cases[0]; ++index) {
        const struct receipt_id_case *test = &cases[index];
        if (strcmp(argv[1], test->name) != 0) continue;
        const bool actual = receipt_id_is_valid(test->text);
        if (actual != test->expected) {
            fprintf(stderr, "%s: expected %s, got %s\n", test->name,
                test->expected ? "accept" : "refuse", actual ? "accept" : "refuse");
            return EXIT_FAILURE;
        }
        return EXIT_SUCCESS;
    }

    fprintf(stderr, "Unknown test case: %s\n", argv[1]);
    return EXIT_FAILURE;
}
