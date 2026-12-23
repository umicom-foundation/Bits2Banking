/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-statements.c
 *
 * PURPOSE:
 *   Print the three occupied entries of a four-element array in source order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct label { char name[9]; size_t line; };

int main(void)
{
    struct label names[4] = {{"sum", 9}, {"average", 10}, {"output", 11}};
    size_t used = 3;
    for (size_t i = 0; i < used; ++i)
        printf("[%zu] %s -> %zu\n", i, names[i].name, names[i].line);
    return 0;
}
