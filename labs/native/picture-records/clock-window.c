/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/clock-window.c
 *
 * PURPOSE:
 *   Include the first minute and leave the end minute for the next folder.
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

static int contains(int time, int start, int end)
{
    return time >= start && time < end;
}

int main(void)
{
    const char *labels[] = {"09:54", "09:55", "09:58", "10:00", "10:03", "10:05"};
    int start = 9 * 60 + 55;
    int split = 10 * 60;
    int end = split + 5;
    for (size_t i = 0; i < sizeof labels / sizeof labels[0]; ++i) {
        int t;
        if (read_clock(labels[i], &t) != CLOCK_OK) return 1;
        const char *tray = "Outside";
        if (contains(t, start, split)) tray = "Before";
        if (contains(t, split, end)) tray = "From";
        printf("%s  %s\n", labels[i], tray);
    }
    return 0;
}
