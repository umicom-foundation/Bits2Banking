/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/calendar-cases.c
 *
 * PURPOSE:
 *   Use a table of predictions to detect a change in date handling.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-date.h"
#include <stdio.h>

int main(void)
{
    const struct { const char *text; enum DateReply want; } cases[] = {
        {"2024-04-30", DATE_OK},    {"2024-04-31", DATE_DAY},
        {"1900-02-28", DATE_OK},    {"1900-02-29", DATE_DAY},
        {"2000-02-29", DATE_OK},    {"2000-02-30", DATE_DAY},
        {"2024-03-00", DATE_DAY},   {"2024-13-01", DATE_MONTH},
        {"0000-01-01", DATE_YEAR},  {"2024-4-01", DATE_SHAPE}
    };
    int differences = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct PhotoDate result;
        enum DateReply got = read_date(cases[i].text, &result);
        if (got != cases[i].want) {
            printf("%s  Got %s\n", cases[i].text, date_reply(got));
            ++differences;
        }
    }
    printf("Differences %d\n", differences);
    return differences != 0;
}
