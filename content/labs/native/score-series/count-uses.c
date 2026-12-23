/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/count-uses.c
 *
 * PURPOSE:
 *   Distinguish entries in the function list from occurrences in the average program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "call-index.h"
#include "io-names.h"
#include <stdio.h>

int main(void)
{
    size_t used = 0;
    for (size_t i = 0; i < IO_COUNT; ++i) {
        size_t count = 0;
        for (size_t j = 0; j < CALL_COUNT; ++j)
            count += matches(calls[j].name, io_names[i], EXACT);
        if (count) {
            printf("%s: %zu\n", io_names[i], count);
            ++used;
        }
    }
    printf("Distinct names used: %zu\n", used);
    return 0;
}
