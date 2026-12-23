/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-file.c
 *
 * PURPOSE:
 *   Replace a table only after reading all records and check new output after closing it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "list-file.h"
#include "bounded.h"
#include <string.h>

int load_results(const char *path, struct list *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct list draft = {0};
    char line[32];
    enum line_state state = read_line(in, line, sizeof line);
    int status = state != LINE_OK || strcmp(line, "position,score") != 0;
    while (!status && (state = read_line(in, line, sizeof line)) == LINE_OK) {
        struct result row;
        if (!read_pair(line, &row)) {
            status = 1;
            break;
        }
        enum outcome result = insert(&draft, draft.count, row);
        if (result != ADDED)
            status = result == NO_ROOM ? 2 : 1;
    }
    if (fclose(in) != 0 || state == LINE_ERROR)
        status = 2;
    if (!status && (state != LINE_END || draft.count == 0))
        status = 1;
    if (status) {
        release(&draft);
        return status;
    }
    /* The draft now owns a complete replacement. Only this branch
       can release the caller's previous records. */
    release(out);
    *out = draft;
    return 0;
}

int same_results(const struct list *a, const struct list *b)
{
    if (a->count != b->count)
        return 0;
    for (size_t i = 0; i < a->count; ++i)
        if (a->rows[i].position != b->rows[i].position ||
            a->rows[i].score != b->rows[i].score)
            return 0;
    return 1;
}

int save_results(const char *path, const struct list *list)
{
    if (!list->count)
        return 1;
    FILE *out = fopen(path, "wbx");
    if (!out)
        return 2;
    int ok = fputs("position,score\r\n", out) != EOF;
    for (size_t i = 0; ok && i < list->count; ++i)
        ok = fprintf(out, "%d,%d\r\n", list->rows[i].position,
                     list->rows[i].score) >= 0;
    if (fclose(out) != 0 || !ok)
        return 2;
    struct list check = {0};
    int status = load_results(path, &check);
    if (!status && !same_results(list, &check))
        status = 1;
    release(&check);
    return status;
}
