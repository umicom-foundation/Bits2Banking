/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/date-edge.c
 *
 * PURPOSE:
 *   Keep the change of day when a corrected reading falls outside today.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void adjust(int minute, int change)
{
    if (minute < 0 || minute >= 1440 || change < -1439 || change > 1439) {
        puts("Check inputs");
        return;
    }
    int result = minute + change;
    const char *day = "Same day";
    if (result < 0) {
        result += 1440;
        day = "Previous day";
    } else if (result >= 1440) {
        result -= 1440;
        day = "Next day";
    }
    printf("%s  %02d:%02d\n", day, result / 60, result % 60);
}

int main(void)
{
    adjust(2, -4);
    adjust(1439, 3);
    adjust(4, -4);
    return 0;
}
