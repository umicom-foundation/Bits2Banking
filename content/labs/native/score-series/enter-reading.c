/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/enter-reading.c
 *
 * PURPOSE:
 *   Read one time and preserve the previous minute if the new entry fails.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "minute-dial.h"
#include <stdio.h>

int main(void)
{
    int saved = 0;
    char text[6];
    if (!read_minute("09:05", &saved))
        return 1;
    puts("New time (HH:MM)");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    int accepted = state == LINE_OK && read_minute(text, &saved);
    puts(accepted ? "Accepted" : "Check the time");
    printf("Stored %02d:%02d\n", saved / PER_HOUR, saved % PER_HOUR);
    return !accepted;
}
