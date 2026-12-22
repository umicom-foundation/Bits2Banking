/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ask-for-a-day.c
 *
 * PURPOSE:
 *   Read a complete line, explain a mistake and wait for the next request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "row.h"
#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    puts("Type a date. Blank line ends.");
    for (;;) {
        struct Row line;
        enum RowResult input = read_row(stdin, &line);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) {
            fputs("Input error\n", stderr);
            return 1;
        }
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!line.text[0]) break;
        struct PhotoDate date;
        enum DateReply r = read_date(line.text, &date);
        if (r != DATE_OK) {
            puts(date_reply(r));
            continue;
        }
        printf("Accepted %04d-%02d-%02d\n", date.year, date.month, date.day);
    }
    return 0;
}
