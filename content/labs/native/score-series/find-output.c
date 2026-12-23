/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/find-output.c
 *
 * PURPOSE:
 *   Keep searching after finding the first call with the requested name.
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
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    size_t count = 0;
    for (size_t i = 0; i < CALL_COUNT; ++i)
        if (strcmp(calls[i].name, argv[1]) == 0) {
            printf("Call %zu\n", calls[i].number);
            ++count;
        }
    printf("Matches: %zu\n", count);
    return 0;
}
