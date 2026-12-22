/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-again.c
 *
 * PURPOSE:
 *   Withhold a fixed correction when two observations disagree.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "camera-time.h"
#include <stdio.h>

static void check(const char *start, const char *finish)
{
    int a, b;
    if (read_clock(start, &a) != CLOCK_OK ||
        read_clock(finish, &b) != CLOCK_OK) {
        puts("Check the labels");
        return;
    }
    int first = 9 * 60 - a;
    int last = 11 * 60 - b;
    printf("%+d  %+d  ", first, last);
    puts(first == last ? "Checks agree" : "Review readings");
}

int main(void)
{
    check("09:04", "11:04");
    check("08:57", "10:56");
    check("08:57", "10:57");
    return 0;
}
