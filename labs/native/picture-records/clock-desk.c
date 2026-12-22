/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/clock-desk.c
 *
 * PURPOSE:
 *   Keep a confirmed time when the next line cannot be read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "camera-time.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    int saved = 9 * 60 + 58;
    puts("Photo 44. Enter HH:MM or a blank line.");
    for (;;) {
        struct Row row;
        enum RowResult input = read_row(stdin, &row);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) {
            fputs("Input error\n", stderr);
            return 1;
        }
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!row.text[0]) break;
        enum ClockReply reply = read_clock(row.text, &saved);
        printf("%s  Kept %02d:%02d\n", clock_reply(reply),
               saved / 60, saved % 60);
    }
    return 0;
}
