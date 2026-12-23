/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/name-file.c
 *
 * PURPOSE:
 *   Stage a full list before assignment and validate all rows before creating a new file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-file.h"
#include "read-binding.h"
#include "bounded.h"
#include <string.h>

int load_names(const char *path, size_t last, struct table *out, size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct table draft = {0};
    char header[sizeof ORIGINAL_LISTING];
    char row[BIND_BYTES];
    enum line_state state = read_line(in, header, sizeof header);
    int status = 0;
    if (state == LINE_ERROR)
        status = 2;
    else if (state != LINE_OK || strcmp(header, ORIGINAL_LISTING)) {
        *bad = 1;
        status = 1;
    }
    while (!status) {
        state = read_line(in, row, sizeof row);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        struct label item;
        if (state != LINE_OK || !parse_binding(row, last, &item) ||
            !append_name(&draft, item.name, item.line, last)) {
            *bad = draft.count + 2;
            status = 1;
        }
    }
    if (fclose(in))
        return 2;
    if (!status)
        *out = draft;
    return status;
}

int write_names(const char *path, size_t last, const struct table *t)
{
    /* Validate before creating the destination. The on-disk number
       field has room for two digits even if the caller uses a larger limit. */
    struct table checked = {0};
    if (t->count > NAME_LIMIT)
        return 1;
    for (size_t i = 0; i < t->count; ++i) {
        const struct label *r = &t->rows[i];
        if (r->line > 99 || !append_name(&checked, r->name, r->line, last))
            return 1;
    }
    FILE *out = fopen(path, "wx");
    if (!out)
        return 2;
    int ok = fprintf(out, "%s\n", ORIGINAL_LISTING) >= 0;
    for (size_t i = 0; ok && i < checked.count; ++i)
        ok = fprintf(out, "%s=%zu\n", checked.rows[i].name, checked.rows[i].line) >= 0;
    if (fclose(out))
        return 2;
    return ok ? 0 : 2;
}

int equal_names(const struct table *a, const struct table *b)
{
    if (a->count != b->count)
        return 0;
    for (size_t i = 0; i < a->count; ++i)
        if (a->rows[i].line != b->rows[i].line ||
            strcmp(a->rows[i].name, b->rows[i].name))
            return 0;
    return 1;
}
