/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/proof-size.c
 *
 * PURPOSE:
 *   Show how two accepted lists can have the same size and different orders.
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
        fputs("Usage: proof-size FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    const size_t expected = 3;
    printf("%s: %zu requests\n", argv[1], list.used);
    if (list.used != expected) {
        printf("FAIL: expected %zu\n", expected);
        return EXIT_FAILURE;
    }
    puts("PASS: count only");
    return EXIT_SUCCESS;
}
