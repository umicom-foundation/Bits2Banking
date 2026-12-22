/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-sheet.c
 *
 * PURPOSE:
 *   Check a whole tray before saving and compare every row when reopening the report.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-sheet.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

const char *load_prints(const char *path, struct PrintTray *out)
{
    FILE *file = fopen(path, "rb");
    if (!file) return "Check input filename";
    struct PrintTray draft = {0};
    const char *problem = NULL;
    for (;;) {
        struct Row row;
        enum RowResult r = read_row(file, &row);
        if (r == ROW_END) break;
        if (r != ROW_OK) {
            problem = r == ROW_ERROR ? "Read error" : "Check input line";
            break;
        }
        struct PrintRow next;
        next.line = draft.used + 1;
        problem = read_shot(row.text, &next.shot);
        if (problem) break;
        if (!place_print(&draft, next)) {
            problem = "Tray full";
            break;
        }
    }
    if (fclose(file) != 0) return "Input close error";
    if (problem) return problem;
    if (!draft.used) return "No labels";
    *out = draft;
    return NULL;
}

/* Both passes use the same column widths. A separate known example
   checks the actual layout in the comparison lesson. */
static int make_line(const struct PrintRow *row, struct Row *text)
{
    int t = row->shot.corrected;
    int raw = row->shot.original;
    int n = snprintf(text->text, sizeof text->text, "%02d:%02d %c %02d:%02d %zu",
                     t / 60, t % 60, row->shot.camera, raw / 60, raw % 60, row->line);
    return n == 15 && (size_t)n < sizeof text->text;
}

const char *save_prints(const char *path, const struct PrintTray *tray)
{
    if (!tray->used || tray->used > TRAY_LIMIT) return "Check tray";
    FILE *file = fopen(path, "wbx");
    if (!file) return "Could not create report";
    int ok = 1;
    for (size_t i = 0; i < tray->used; ++i) {
        struct Row text;
        if (!make_line(&tray->rows[i], &text) ||
            fprintf(file, "%s\n", text.text) < 0) {
            ok = 0;
            break;
        }
    }
    if (fclose(file) != 0 || !ok) return "Report may be incomplete";
    return NULL;
}

const char *check_prints(const char *path, const struct PrintTray *tray)
{
    if (!tray->used || tray->used > TRAY_LIMIT) return "Check tray";
    FILE *file = fopen(path, "rb");
    if (!file) return "Check report filename";
    const char *problem = NULL;
    for (size_t i = 0; i < tray->used; ++i) {
        struct Row actual, expected;
        enum RowResult r = read_row(file, &actual);
        if (r != ROW_OK) {
            problem = r == ROW_ERROR ? "Read error" : "Missing or invalid row";
            break;
        }
        if (!make_line(&tray->rows[i], &expected) ||
            strcmp(expected.text, actual.text) != 0) {
            problem = "Different row";
            break;
        }
    }
    if (!problem) {
        struct Row extra;
        enum RowResult r = read_row(file, &extra);
        if (r != ROW_END) problem = r == ROW_ERROR ? "Read error" : "Extra data";
    }
    if (fclose(file) != 0) return "Report close error";
    return problem;
}
