/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/first-call.c
 *
 * PURPOSE:
 *   Check the first possible index before reading a call number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-range.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    size_t first = first_at_least(sorted, CALL_COUNT, argv[1]);
    printf("Index: %zu\n", first);
    if (first < CALL_COUNT && strcmp(sorted[first].name, argv[1]) == 0)
        printf("First call: %zu\n", sorted[first].number);
    else
        puts("No match");
    return 0;
}
