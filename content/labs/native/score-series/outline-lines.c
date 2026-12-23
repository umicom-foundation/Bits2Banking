/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-lines.c
 *
 * PURPOSE:
 *   Load complete lines into their final storage before constructing borrowed views.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-lines.h"
#include "bounded.h"
#include <string.h>

int load_lines(const char *name, struct outline_lines *lines)
{
    FILE *in = fopen(name, "rb");
    if (!in)
        return 0;
    struct outline_lines draft = {0};
    char row[OUTLINE_WIDTH];
    enum line_state state;
    while ((state = read_line(in, row, sizeof row)) == LINE_OK) {
        if (draft.count == OUTLINE_ROWS)
            break;
        memcpy(draft.text[draft.count++], row, strlen(row) + 1);
    }
    if (fclose(in) || state != LINE_END)
        return 0;
    *lines = draft;
    return 1;
}

void line_views(const struct outline_lines *lines, const char **views)
{
    /* The strings are owned by lines. Build these views after the copy. */
    for (size_t i = 0; i < lines->count; ++i)
        views[i] = lines->text[i];
}
