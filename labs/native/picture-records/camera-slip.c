/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/camera-slip.c
 *
 * PURPOSE:
 *   Split a checked sixteen-character line into two terminated strings.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "camera-time.h"
#include "photo-date.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    char line[] = "2024-04-03 23:58";
    if (strlen(line) != 16 || line[10] != ' ') {
        puts("Check the whole line");
        return 1;
    }

    char *time_text = line + 11;
    line[10] = '\0';
    printf("Date  %s\nTime  %s\n", line, time_text);

    struct PhotoDate day;
    int minute;
    if (read_date(line, &day) != DATE_OK ||
        read_clock(time_text, &minute) != CLOCK_OK) {
        puts("Check the two parts");
        return 1;
    }
    printf("Day of month %d  Minute %d\n", day.day, minute);
    return 0;
}
