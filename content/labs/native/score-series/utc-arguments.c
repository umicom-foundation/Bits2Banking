/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/utc-arguments.c
 *
 * PURPOSE:
 *   Check every command-line reading before displaying a UTC comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "utc-minute.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct utc_time values[3];
    if (argc != 4) {
        puts("Supply three readings");
        return 1;
    }
    for (int i = 0; i < 3; ++i) {
        if (!read_offset_time(argv[i + 1], &values[i])) {
            printf("Check reading %d\n", i + 1);
            return 1;
        }
    }
    for (int i = 0; i < 3; ++i) {
        struct utc_time t = values[i];
        printf("%s  day %+d  %02d:%02d UTC\n", argv[i + 1], t.shift,
               t.minute / 60, t.minute % 60);
    }
    return 0;
}
