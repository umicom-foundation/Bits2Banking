/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-cases.c
 *
 * PURPOSE:
 *   Check three prepared files against distinct expected results and return one status.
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
    const struct Report expected[] = {
        {.status = REGISTER_OK},
        {.status = WRONG_QUANTITY, .line = 9},
        {.status = DUPLICATE_KEY, .line = 7, .earlier = 1}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    if (argc < 1 || (size_t)(argc - 1) != count) {
        fputs("Usage: desk-cases GOOD SHORT REPEATED\n", stderr);
        return EXIT_FAILURE;
    }
    int failures = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Report r = report_file(stdout, argv[i + 1]);
        const struct Report *want = &expected[i];
        if (r.status == want->status && r.line == want->line &&
            r.earlier == want->earlier) {
            puts("PASS");
        } else {
            printf("FAIL: expected %s, line %zu, earlier %zu\n",
                   register_message(want->status), want->line, want->earlier);
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
