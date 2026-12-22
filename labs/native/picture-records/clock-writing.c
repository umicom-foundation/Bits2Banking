/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/clock-writing.c
 *
 * PURPOSE:
 *   Tell a typing mistake from an hour or minute outside its range.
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

static void inspect(const char *s)
{
    if (strlen(s) != 5 || s[2] != ':') {
        puts("Use HH:MM");
        return;
    }
    for (int i = 0; i < 5; ++i) {
        if (i != 2 && (s[i] < '0' || s[i] > '9')) {
            puts("Use digits");
            return;
        }
    }
    int hour = 10 * (s[0] - '0') + (s[1] - '0');
    int minute = 10 * (s[3] - '0') + (s[4] - '0');
    if (hour > 23) puts("Check hour");
    else if (minute > 59) puts("Check minute");
    else puts("Ready");
}

int main(void)
{
    inspect("9:58");
    inspect("O9:58");
    inspect("24:00");
    inspect("09:75");
    inspect("09:58");
    return 0;
}
