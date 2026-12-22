/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/match.c
 *
 * PURPOSE:
 *   Locate a nonblank search term without modifying the visitor name or reading beyond its final byte.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <ctype.h>
#include <string.h>
#include "match.h"

int find_part(const char *name, const char *query, struct Match *result)
{
    *result = (struct Match){0, 0};
    if (query[strspn(query, " \t")] == '\0') {
        return 0;
    }
    size_t length = strlen(query);
    size_t available = strlen(name);
    if (length > available) {
        return 0;
    }

    /* Include the last legal starting position. Subtract only after
       checking the two lengths, because size_t is unsigned. */
    for (size_t start = 0; start <= available - length; ++start) {
        size_t j = 0;
        while (j < length &&
               tolower((unsigned char)name[start + j]) ==
               tolower((unsigned char)query[j])) {
            ++j;
        }
        if (j == length) {
            result->start = start;
            result->length = length;
            return 1;
        }
    }
    return 0;
}
