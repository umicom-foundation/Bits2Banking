/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/no-labels.c
 *
 * PURPOSE:
 *   Distinguish a valid header with no entries from a file open error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct table t;
    size_t bad;
    int status = load_names(argv[1], 13, &t, &bad);
    if (status == 2)
        puts("File error");
    else if (status == 1)
        printf("Invalid row %zu\n", bad);
    else
        printf("Names: %zu\n", t.count);
    return status;
}
