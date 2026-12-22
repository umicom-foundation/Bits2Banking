/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/proof-totals.c
 *
 * PURPOSE:
 *   Compare each predicted quantity with the matching record even when the totals agree.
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
        fputs("Usage: proof-totals FILE\n", stderr);
        return EXIT_FAILURE;
    }
    struct Register list;
    struct Report r = load_register(argv[1], &list);
    if (r.status != REGISTER_OK) {
        fprintf(stderr, "%s: %s\n", argv[1], register_message(r.status));
        return EXIT_FAILURE;
    }
    const struct {
        const char *key;
        int copies;
    } slips[] = {{"R-0042", 1}, {"R-0780", 2}, {"R-0137", 3}};
    int total = 0;
    for (size_t i = 0; i < list.used; ++i) {
        total += list.entries[i].order.copies;
    }
    printf("Total: %d\n", total);
    int problems = 0;
    for (size_t i = 0; i < sizeof slips / sizeof slips[0]; ++i) {
        size_t row;
        if (locate_entry(&list, slips[i].key, &row) != UNIQUE_ENTRY) {
            printf("Missing %s\n", slips[i].key);
            ++problems;
            continue;
        }
        int actual = list.entries[row].order.copies;
        if (actual != slips[i].copies) {
            printf("%s: expected %d, found %d\n",
                   slips[i].key, slips[i].copies, actual);
            ++problems;
        }
    }
    printf("Problems on expected slips: %d\n", problems);
    return problems ? EXIT_FAILURE : EXIT_SUCCESS;
}
