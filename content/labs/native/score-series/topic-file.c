/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-file.c
 *
 * PURPOSE:
 *   Reject invalid or duplicate rows before replacing the current course extract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include "topic-text.h"
#include "bounded.h"
#include <stdio.h>

int load_topics(const char *path, struct topics *out, size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct topics draft = {0};
    int status = 0;
    /* Reserve three digits, a full stop, one space and the title with its zero. */
    char line[5 + TITLE_SPACE];
    for (;;) {
        enum line_state state = read_line(in, line, sizeof line);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        struct topic item;
        if (state != LINE_OK || !topic_row(line, &item) || !append_topic(&draft, item)) {
            *bad = draft.count + 1;
            status = 1;
            break;
        }
    }
    if (fclose(in))
        return 2;
    if (status || !draft.count)
        return status ? status : 1;
    *out = draft;
    return 0;
}
