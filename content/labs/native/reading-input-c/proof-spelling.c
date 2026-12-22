/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/proof-spelling.c
 *
 * PURPOSE:
 *   Check a saved spelling against an independent expected name and print both on disagreement.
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
        fputs("Usage: proof-spelling FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    const char key[] = "R-0042";
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char expected[] = "Sam Lee";
    const char expected[] = "Set One";
    size_t row;
    if (locate_entry(&list, key, &row) != UNIQUE_ENTRY) {
        printf("FAIL: missing %s\n", key);
        return EXIT_FAILURE;
    }
    const char *actual = list.entries[row].order.name;
    if (strcmp(expected, actual) != 0) {
        printf("%s, line %zu\n", key, 3 * row + 2);
        printf("Expected [%s]\nFound    [%s]\n", expected, actual);
        return EXIT_FAILURE;
    }
    puts("PASS: name matches");
    return EXIT_SUCCESS;
}
