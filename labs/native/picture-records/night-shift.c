/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/night-shift.c
 *
 * PURPOSE:
 *   Compare neighbouring readings and flag the exact line that needs attention.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-moment.h"
#include "camera-time.h"
#include "row.h"
#include <stdio.h>

static void compare(struct PhotoMoment a, struct PhotoMoment b)
{
    long days = calendar_number(b.date) - calendar_number(a.date);
    if (days < 0 || (days == 0 && b.minute < a.minute)) {
        puts("Check order");
    } else if (days == 0 && a.minute == b.minute) {
        puts("Same minute. Order unknown.");
    } else if (days > 1) {
        puts("More than one date boundary");
    } else {
        int marks = b.minute - a.minute;
        if (days == 1) marks += MINUTES_PER_DAY;
        printf("Minute marks apart %d\n", marks);
    }
}

int main(void)
{
    FILE *file = fopen("night-shift.txt", "rb");
    if (!file) {
        fputs("Check night-shift.txt\n", stderr);
        return 1;
    }
    struct PhotoMoment previous = {0};
    size_t line = 0;
    int status = 0;
    for (;;) {
        struct Row row;
        enum RowResult input = read_row(file, &row);
        if (input == ROW_END) break;
        printf("Line %zu  ", ++line);
        if (input != ROW_OK) {
            puts(input == ROW_ERROR ? "Read error" : "Check line");
            status = 1;
            break;
        }
        struct PhotoMoment next;
        const char *error = read_moment(row.text, &next);
        if (error) {
            puts(error);
            status = 1;
            break;
        }
        if (line == 1) puts("First reading");
        else compare(previous, next);
        previous = next;
    }
    if (!line) {
        puts("No readings");
        status = 1;
    }
    if (fclose(file) != 0) {
        fputs("Close error\n", stderr);
        status = 1;
    }
    return status;
}
