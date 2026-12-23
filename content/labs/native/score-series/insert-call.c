/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/insert-call.c
 *
 * PURPOSE:
 *   Insert each function name into the sorted part of a second array.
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

int main(void)
{
    struct call index[CALL_COUNT];
    for (size_t i = 0; i < CALL_COUNT; ++i) {
        size_t j = i;
        while (j > 0 && strcmp(index[j - 1].name, calls[i].name) > 0) {
            index[j] = index[j - 1];
            --j;
        }
        index[j] = calls[i];
    }
    for (size_t i = 0; i < CALL_COUNT; ++i)
        printf("%s %zu\n", index[i].name, index[i].number);
    return 0;
}
