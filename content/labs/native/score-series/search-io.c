/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/search-io.c
 *
 * PURPOSE:
 *   Compare exact, prefix and substring results for the same search term.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "io-names.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    const char *labels[] = {"Exact", "Prefix", "Part"};
    char key[NAME_SIZE];
    if (argc != 2 || !fold_name(argv[1], key, sizeof key))
        return 2;
    for (enum mode how = EXACT; how <= PART; ++how) {
        printf("%s\n", labels[how]);
        size_t count = show_names(key, how);
        printf("Count: %zu\n", count);
    }
    return 0;
}
