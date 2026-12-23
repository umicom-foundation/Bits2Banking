/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/stable-utc.c
 *
 * PURPOSE:
 *   Keep the input order of equal UTC positions during insertion sort.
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

int main(void)
{
    struct entry { const char *text; int position; };
    struct entry rows[] = {{"16:39-08:00", 0}, {"22:50+00:00", 0}, {"18:50-04:00", 0}};
    size_t count = sizeof rows / sizeof rows[0];
    for (size_t i = 0; i < count; ++i) {
        struct utc_time t;
        if (!read_offset_time(rows[i].text, &t))
            return 1;
        rows[i].position = utc_position(t);
    }
    for (size_t i = 1; i < count; ++i) {
        struct entry key = rows[i];
        size_t j = i;
        /* Leave an equal entry ahead of the one we are inserting. */
        while (j && rows[j - 1].position > key.position) {
            rows[j] = rows[j - 1];
            --j;
        }
        rows[j] = key;
    }
    for (size_t i = 0; i < count; ++i)
        printf("%d  %s\n", rows[i].position, rows[i].text);
    return 0;
}
