/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/combine-labels.c
 *
 * PURPOSE:
 *   Keep the first occurrence of a shared pair and report an exhausted table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-file.h"
#include "combine-names.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct table a, b, result;
    size_t bad;
    if (argc != 2 || load_names("base-names.txt", 13, &a, &bad) ||
        load_names(argv[1], 13, &b, &bad))
        return 2;
    enum combine_result r = combine_names(&a, &b, 13, &result);
    if (r != COMBINED) {
        puts(r == NO_ROOM ? "No room" : "Conflict");
        return 1;
    }
    for (size_t i = 0; i < result.count; ++i)
        printf("%s=%zu\n", result.rows[i].name, result.rows[i].line);
    return 0;
}
