/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/message-size-library/test_message_size.c
 *
 * PURPOSE:
 * Exercise the same public size rule through a static and a shared library.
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

#include "message_size.h"

static const struct SizeCase {
    const char *name;
    size_t bytes;
    size_t limit;
    bool expected;
} cases[] = {
    {"empty payload", 0U, 16U, false},
    {"one byte below limit", 15U, 16U, true},
    {"exactly at limit", 16U, 16U, true},
    {"one byte over limit", 17U, 16U, false},
    {"no capacity", 1U, 0U, false}
};

int main(void)
{
    const size_t count = sizeof cases / sizeof cases[0];
    for (size_t i = 0U; i < count; ++i) {
        if (message_size_allowed(cases[i].bytes, cases[i].limit) != cases[i].expected) {
            fprintf(stderr, "%s: unexpected decision for %zu bytes and a limit of %zu\n",
                cases[i].name, cases[i].bytes, cases[i].limit);
            return EXIT_FAILURE;
        }
    }
    printf("Checked %zu message sizes.\n", count);
    return EXIT_SUCCESS;
}
