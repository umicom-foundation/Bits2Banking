/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/names-header.c
 *
 * PURPOSE:
 *   Compare the first line of two saved lists before interpreting the numbers.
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
    if (!status)
        printf("%s: %zu names\n", ORIGINAL_LISTING, t.count);
    else if (status == 1)
        printf("Check row %zu\n", bad);
    else
        puts("File error");
    return status;
}
