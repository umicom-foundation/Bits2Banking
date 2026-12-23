/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/calendar-digits.c
 *
 * PURPOSE:
 *   Convert a pair of decimal digits only after checking both characters.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int pair(const char *s)
{
    if (s[0] < '0' || s[0] > '9' || s[1] < '0' || s[1] > '9')
        return -1;
    return 10 * (s[0] - '0') + (s[1] - '0');
}

int main(void)
{
    const char text[] = "2024-07-04";
    printf("Month %d\n", pair(text + 5));
    printf("Day %d\n", pair(text + 8));
    printf("Bad pair %d\n", pair("0x"));
    return 0;
}
