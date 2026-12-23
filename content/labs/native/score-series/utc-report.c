/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/utc-report.c
 *
 * PURPOSE:
 *   Separate complete input validation, exclusive creation and independent readback.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "utc-report.h"
#include "bounded.h"
#include <stdio.h>
#include <string.h>

int format_time(struct utc_time t, char row[TIME_WIDTH])
{
    int n = snprintf(row, TIME_WIDTH, "%+d %02d:%02d UTC",
                     t.shift, t.minute / 60, t.minute % 60);
    return n >= 0 && n < TIME_WIDTH;
}

int load_times(const char *path, struct time_report *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct time_report draft = {0};
    char text[12];
    int status = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        if (state != LINE_OK || draft.count == TIME_LIMIT ||
            !read_offset_time(text, &draft.times[draft.count])) {
            status = 1;
            break;
        }
        ++draft.count;
    }
    if (fclose(in))
        return 2;
    if (status || !draft.count)
        return status ? status : 1;
    *out = draft;
    return 0;
}

int create_times(const char *path, const struct time_report *report)
{
    FILE *out = fopen(path, "wx");
    if (!out)
        return 2;
    int status = 0;
    for (size_t i = 0; i < report->count; ++i) {
        char row[TIME_WIDTH];
        if (!format_time(report->times[i], row) || fprintf(out, "%s\n", row) < 0) {
            status = 2;
            break;
        }
    }
    /* A delayed write error can first appear when the stream closes. */
    return fclose(out) ? 2 : status;
}

int check_times(const char *path, const struct time_report *report)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    int status = 0;
    char actual[TIME_WIDTH];
    for (size_t i = 0; i < report->count; ++i) {
        char expected[TIME_WIDTH];
        enum line_state state = read_line(in, actual, sizeof actual);
        if (state != LINE_OK || !format_time(report->times[i], expected) ||
            strcmp(expected, actual)) {
            status = state == LINE_ERROR ? 2 : 1;
            break;
        }
    }
    if (!status) {
        enum line_state state = read_line(in, actual, sizeof actual);
        if (state != LINE_END)
            status = state == LINE_ERROR ? 2 : 1;
    }
    return fclose(in) ? 2 : status;
}
