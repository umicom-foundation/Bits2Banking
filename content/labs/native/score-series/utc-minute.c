/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/utc-minute.c
 *
 * PURPOSE:
 *   Carry or borrow a day when applying a known signed offset.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "utc-minute.h"
#include "minute-dial.h"
#include <string.h>

int as_utc(int local, int offset, struct utc_time *out)
{
    if (local < 0 || local >= PER_DAY || offset <= -PER_DAY || offset >= PER_DAY)
        return 0;
    int m = local - offset;
    struct utc_time result = {0, m};
    /* A negative remainder in C would not be a minute on the clock. */
    if (m < 0) {
        result.minute += PER_DAY;
        result.shift = -1;
    } else if (m >= PER_DAY) {
        result.minute -= PER_DAY;
        result.shift = 1;
    }
    *out = result;
    return 1;
}

int utc_position(struct utc_time t)
{
    return t.shift * PER_DAY + t.minute;
}

int read_offset_time(const char *text, struct utc_time *out)
{
    if (strlen(text) != 11 || (text[5] != '+' && text[5] != '-'))
        return 0;
    char field[6];
    memcpy(field, text, 5);
    field[5] = '\0';
    int local, magnitude;
    if (!read_minute(field, &local) || !read_minute(text + 6, &magnitude))
        return 0;
    /* This exercise requires a known offset. RFC 3339 gives -00:00
       a separate meaning, so it cannot stand for a known zero here. */
    if (text[5] == '-' && !magnitude)
        return 0;
    return as_utc(local, text[5] == '-' ? -magnitude : magnitude, out);
}
