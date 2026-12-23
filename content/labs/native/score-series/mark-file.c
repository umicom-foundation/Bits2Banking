/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/mark-file.c
 *
 * PURPOSE:
 *   Write a new two-line file and require an exact record before replacing a mark.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mark-file.h"
#include "bounded.h"
#include <string.h>

/* The caller provides terminated strings as produced by capture. */
int save_mark(const char *path, const struct mark *mark)
{
    if (!*mark->file || !*mark->text ||
        strpbrk(mark->file, "\r\n") || strpbrk(mark->text, "\r\n"))
        return 1;
    FILE *out = fopen(path, "wx");
    if (!out)
        return 2;
    int ok = fprintf(out, "%s\n%s\n", mark->file, mark->text) >= 0;
    if (fclose(out) != 0)
        ok = 0;
    return ok ? 0 : 2;
}

int load_mark(const char *path, struct mark *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct mark draft = {0};
    char extra[LINE_BYTES];
    enum line_state state = read_line(in, draft.file, sizeof draft.file);
    if (state == LINE_OK)
        state = read_line(in, draft.text, sizeof draft.text);
    int complete = state == LINE_OK && *draft.file && *draft.text;
    if (complete)
        state = read_line(in, extra, sizeof extra);
    if (fclose(in) != 0 || state == LINE_ERROR)
        return 2;
    if (!complete || state != LINE_END)
        return 1;
    *out = draft;
    return 0;
}
