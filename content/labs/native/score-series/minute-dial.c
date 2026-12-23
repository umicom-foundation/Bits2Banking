/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/minute-dial.c
 *
 * PURPOSE:
 *   Convert exactly five time characters before replacing a stored minute.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "minute-dial.h"
#include <string.h>

int read_minute(const char *text, int *out)
{
    if (strlen(text) != 5 || text[2] != ':')
        return 0;
    const char *digits = "0123456789";
    if (strspn(text, digits) != 2 || strspn(text + 3, digits) != 2)
        return 0;
    int hour = 10 * (text[0] - '0') + (text[1] - '0');
    int minute = 10 * (text[3] - '0') + (text[4] - '0');
    if (hour >= 24 || minute >= PER_HOUR)
        return 0;
    *out = hour * PER_HOUR + minute;
    return 1;
}
