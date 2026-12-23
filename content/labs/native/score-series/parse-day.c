/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/parse-day.c
 *
 * PURPOSE:
 *   Validate the spelling and calendar fields before assigning a complete date.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "parse-day.h"
#include <string.h>

/* Call only after checking the field width. Four decimal digits
   fit even on implementations with a 16-bit int. */
static int digits(const char *s, int width)
{
    int value = 0;
    for (int i = 0; i < width; ++i) {
        if (s[i] < '0' || s[i] > '9')
            return -1;
        value = 10 * value + (s[i] - '0');
    }
    return value;
}

int parse_day(const char *text, struct date *out)
{
    if (strlen(text) != 10 || text[4] != '-' || text[7] != '-')
        return 0;
    struct date candidate = {digits(text, 4), digits(text + 5, 2),
                             digits(text + 8, 2)};
    if (!valid_day(candidate))
        return 0;
    *out = candidate;
    return 1;
}
