/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/search-key.c
 *
 * PURPOSE:
 *   Check a complete name fragment before making it available for a search.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "search-key.h"
#include <ctype.h>
#include <string.h>

int search_key(const char *text, char out[NAME_BYTES])
{
    size_t first = strspn(text, " \t");
    size_t end = strlen(text);
    while (end > first && (text[end - 1] == ' ' || text[end - 1] == '\t'))
        --end;
    size_t n = end - first;
    if (n == 0 || n >= NAME_BYTES)
        return 0;
    /* Use the same alphabet as the saved names. A space inside the
       key is an input error, even if removing it would produce a match. */
    char key[NAME_BYTES];
    for (size_t i = 0; i < n; ++i)
        key[i] = (char)tolower((unsigned char)text[first + i]);
    key[n] = '\0';
    if (!valid_name(key))
        return 0;
    memcpy(out, key, n + 1);
    return 1;
}
