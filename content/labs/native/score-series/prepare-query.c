/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/prepare-query.c
 *
 * PURPOSE:
 *   Check blanks, spelling and the length limit before searching.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "search-key.h"
#include <stdio.h>

int main(void)
{
    const char *tests[] = {" AvE ", "in put", " ", "averages", "averagesx"};
    char key[NAME_BYTES];
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        int ok = search_key(tests[i], key);
        printf("[%s] -> %s\n", tests[i], ok ? key : "invalid");
    }
    return 0;
}
