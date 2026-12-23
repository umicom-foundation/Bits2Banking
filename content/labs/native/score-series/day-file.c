/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/day-file.c
 *
 * PURPOSE:
 *   Load complete calendar rows into a temporary list before accepting the file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "day-file.h"
#include "bounded.h"

int read_days(const char *path, struct day_list *out, size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct day_list draft = {0};
    char text[32];
    int status = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        struct day_row row;
        if (state != LINE_OK || !parse_row(text, &row) || !add_row(&draft, row)) {
            *bad = draft.count + 1;
            status = 1;
            break;
        }
    }
    if (fclose(in))
        return 2;
    if (!status && !draft.count)
        return 1;
    if (!status)
        *out = draft;
    return status;
}
