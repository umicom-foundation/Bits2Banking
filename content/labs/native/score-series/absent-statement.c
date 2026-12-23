/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/absent-statement.c
 *
 * PURPOSE:
 *   Distinguish an unavailable listing from a missing prompt in a readable one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct listing before, candidate;
    if (argc != 2 || !read_listing("average-before.txt", &before) ||
        !read_listing(argv[1], &candidate)) {
        puts("Check the two inputs");
        return 2;
    }
    const char *key = line_at(&before, 6);
    if (!key)
        return 2;
    size_t number;
    switch (find_text(&candidate, key, &number)) {
    case UNIQUE:    printf("Prompt on line %zu\n", number); return 0;
    case ABSENT:    puts("Prompt absent"); return 1;
    case AMBIGUOUS: puts("Prompt repeated"); return 1;
    }
    return 2;
}
