/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/score-pair.c
 *
 * PURPOSE:
 *   Parse two unsigned decimal fields into a temporary result before assigning it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score-pair.h"

int valid_pair(struct result row)
{
    return row.position >= 1 && row.position <= 99 &&
           row.score >= 0 && row.score <= 100;
}

static int digits(const char **cursor, int limit, int *out)
{
    const char *s = *cursor;
    int value = 0;
    if (*s < '0' || *s > '9')
        return 0;
    while (*s >= '0' && *s <= '9') {
        int digit = *s - '0';
        if (value > (limit - digit) / 10)
            return 0;
        value = value * 10 + digit;
        ++s;
    }
    *out = value;
    *cursor = s;
    return 1;
}

int read_pair(const char *text, struct result *row)
{
    struct result next;
    if (!digits(&text, 99, &next.position) || *text != ',')
        return 0;
    ++text;
    if (!digits(&text, 100, &next.score) || *text != '\0' || !valid_pair(next))
        return 0;
    *row = next;
    return 1;
}
