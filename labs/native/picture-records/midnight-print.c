/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/midnight-print.c
 *
 * PURPOSE:
 *   Use the calendar date to decide how to compare two clock readings.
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

int main(void)
{
    struct PhotoDate first, next;
    int a, b;
    if (read_date("2024-04-03", &first) != DATE_OK ||
        read_date("2024-04-04", &next) != DATE_OK ||
        read_clock("23:58", &a) != CLOCK_OK ||
        read_clock("00:03", &b) != CLOCK_OK) {
        puts("Check both labels");
        return 1;
    }
    long days = calendar_number(next) - calendar_number(first);
    if (days == 1) {
        int before = MINUTES_PER_DAY - a;
        printf("To midnight %d\nAfter midnight %d\n", before, b);
        printf("Minute marks apart %d\n", before + b);
    } else if (days == 0) {
        printf("Same date. Signed difference %d\n", b - a);
    } else {
        puts("Use the same or the next date");
    }
    return 0;
}
