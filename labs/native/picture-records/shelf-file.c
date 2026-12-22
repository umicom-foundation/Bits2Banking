/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shelf-file.c
 *
 * PURPOSE:
 *   Validate a whole reception list before replacing the caller’s cards and create a separate copy on disk.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-file.h"
#include "card-text.h"
#include "row.h"
#include <string.h>

static struct Report read_cards(FILE *file, struct Shelf *draft)
{
    struct Row row;
    enum RowResult status = read_row(file, &row);
    if (status == ROW_ERROR) return (struct Report){SHELF_ACCESS, 0, CHANGED};
    if (status != ROW_OK || strcmp(row.text, "reception") != 0)
        return (struct Report){SHELF_HEADER, 1, CHANGED};

    for (;;) {
        status = read_row(file, &row);
        if (status == ROW_END) return (struct Report){SHELF_OK, 0, CHANGED};
        if (status == ROW_ERROR) return (struct Report){SHELF_ACCESS, 0, CHANGED};
        size_t line = draft->count + 2;
        enum Change answer = status == ROW_OK ? accept_card(draft, row.text) : BAD_LINE;
        if (answer != CHANGED) return (struct Report){SHELF_ROW, line, answer};
    }
}

struct Report load_shelf(const char *path, struct Shelf *out)
{
    FILE *file = fopen(path, "rb");
    if (!file) return (struct Report){SHELF_ACCESS, 0, CHANGED};
    struct Shelf draft = {0};
    struct Report report = read_cards(file, &draft);
    if (fclose(file) != 0) return (struct Report){SHELF_ACCESS, 0, CHANGED};
    if (report.result == SHELF_OK) *out = draft;
    return report;
}

enum ShelfResult save_shelf(const char *path, const struct Shelf *s)
{
    FILE *file = fopen(path, "wbx");
    if (!file) return SHELF_EXISTS_OR_BLOCKED;
    int ok = fprintf(file, "reception\n") >= 0;
    for (size_t i = 0; ok && i < s->count; ++i)
        ok = fprintf(file, "%s=%d\n", s->card[i].name, s->card[i].photo) >= 0;
    /* Close even when a write failed. Buffered output can fail here. */
    int closed = fclose(file) == 0;
    return ok && closed ? SHELF_OK : SHELF_UNFINISHED;
}

const char *shelf_message(enum ShelfResult result)
{
    switch (result) {
    case SHELF_OK:                return "Ready";
    case SHELF_ACCESS:            return "Check file access";
    case SHELF_HEADER:            return "Expected reception";
    case SHELF_ROW:               return "Check this card";
    case SHELF_EXISTS_OR_BLOCKED: return "Cannot create new file";
    case SHELF_UNFINISHED:        return "Check unfinished file";
    }
    return "Check the list";
}
