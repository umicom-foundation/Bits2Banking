/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/contains-name.c
 *
 * PURPOSE:
 *   Locate a sequence of characters and print its offset in each matching name.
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
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2 || !*argv[1])
        return 2;
    for (size_t i = 0; i < IO_COUNT; ++i) {
        const char *start = io_names[i];
        const char *at = strstr(start, argv[1]);
        if (at)
            printf("%s: %td\n", start, at - start);
    }
    return 0;
}
