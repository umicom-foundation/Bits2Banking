/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/sleeve-map.c
 *
 * PURPOSE:
 *   Check the camera, original time and unique photo number before labelling a print.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sleeve-map.h"
#include "mark-number.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

const char *read_sleeve(const char *text, struct Sleeve *out)
{
    if (strlen(text) < 9 || text[7] != ' ') return "Check spacing";
    char label[8] = {0};
    memcpy(label, text, 7);
    struct Sleeve entry;
    const char *problem = read_shot(label, &entry.shot);
    if (problem) return problem;
    if (!mark_number(text + 8, &entry.number)) return "Check number";
    *out = entry;
    return NULL;
}

static int same_label(struct Shot a, struct Shot b)
{
    return a.camera == b.camera && a.original == b.original;
}

const char *add_sleeve(struct Sleeves *list, const char *text)
{
    struct Sleeve entry;
    const char *problem = read_sleeve(text, &entry);
    if (problem) return problem;
    if (list->count >= TRAY_LIMIT) return "List full";
    /* Two photographs from one camera in the same minute need a
       better label. Never choose between them using the corrected time. */
    for (size_t i = 0; i < list->count; ++i) {
        if (list->items[i].number == entry.number) return "Repeated photo";
        if (same_label(list->items[i].shot, entry.shot)) return "Repeated label";
    }
    list->items[list->count++] = entry;
    return NULL;
}

const char *load_sleeves(const char *path, struct Sleeves *out)
{
    FILE *file = fopen(path, "rb");
    if (!file) return "Check sleeve filename";
    struct Sleeves draft = {0};
    const char *problem = NULL;
    for (;;) {
        struct Row row;
        enum RowResult result = read_row(file, &row);
        if (result == ROW_END) break;
        if (result != ROW_OK) {
            problem = result == ROW_ERROR ? "Sleeve read error" : "Check sleeve line";
            break;
        }
        problem = add_sleeve(&draft, row.text);
        if (problem) break;
    }
    if (fclose(file) != 0) return "Sleeve close error";
    if (problem) return problem;
    if (!draft.count) return "Empty sleeve list";
    *out = draft;
    return NULL;
}

const char *match_sleeve(const struct Sleeves *list,
                         const struct PrintRow *row, int *number)
{
    /* A line number belongs to one source list. Confirm the label
       before using a second sheet that may be in a different order. */
    if (!row->line || row->line > list->count || list->count > TRAY_LIMIT)
        return "Check original line";
    const struct Sleeve *entry = &list->items[row->line - 1];
    if (!same_label(row->shot, entry->shot)) return "Different label";
    *number = entry->number;
    return NULL;
}
