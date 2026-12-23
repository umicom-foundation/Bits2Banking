/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/one-call.c
 *
 * PURPOSE:
 *   Use a name-only comparator for a binary search and handle an absent name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "call-index.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int compare_name(const void *key, const void *element)
{
    const char *name = key;
    const struct call *row = element;
    return strcmp(name, row->name);
}

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    const struct call *match = bsearch(argv[1], sorted, CALL_COUNT,
                                       sizeof sorted[0], compare_name);
    if (match)
        printf("One match: %zu\n", match->number);
    else
        puts("No match");
    return 0;
}
