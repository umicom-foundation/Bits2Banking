/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/slash-query.c
 *
 * PURPOSE:
 *   Read the fragment after a search command without discarding its first letter.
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
    const char *requests[] = {"/Av", "av", "/", "/in put"};
    char key[NAME_BYTES];
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        const char *s = requests[i];
        int ok = s[0] == '/' && search_key(s + 1, key);
        printf("%s -> %s\n", s, ok ? key : "invalid");
    }
    return 0;
}
