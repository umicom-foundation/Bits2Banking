/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-dial.c
 *
 * PURPOSE:
 *   Distinguish a valid 24-hour reading from malformed or out-of-range text.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

static int reading_ok(const char *s)
{
    if (strlen(s) != 5 || s[2] != ':')
        return 0;
    if (strspn(s, "0123456789") != 2 || strspn(s + 3, "0123456789") != 2)
        return 0;
    int h = 10 * (s[0] - '0') + (s[1] - '0');
    int m = 10 * (s[3] - '0') + (s[4] - '0');
    return h < 24 && m < 60;
}

int main(void)
{
    const char *tests[] = {"09:05", "9:05", "09:5x", "24:00", "09:60", "23:59"};
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i)
        printf("%s -> %d\n", tests[i], reading_ok(tests[i]));
    return 0;
}
