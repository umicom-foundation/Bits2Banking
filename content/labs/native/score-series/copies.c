/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/copies.c
 *
 * PURPOSE:
 *   Release only the allocations that succeeded before a complete or partial stop.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char *input[] = {"72", "73", "33"};
    char *copies[3];
    size_t used = 0;
    while (used < 3) {
        size_t bytes = strlen(input[used]) + 1;
        char *copy = malloc(bytes);
        if (!copy)
            break;
        memcpy(copy, input[used], bytes);
        copies[used] = copy;
        ++used;
    }
    printf("Copies: %zu\n", used);
    for (size_t i = 0; i < used; ++i)
        free(copies[i]);
    return used == 3 ? 0 : 1;
}
