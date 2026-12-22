/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/date-notes.c
 *
 * PURPOSE:
 *   Read an independent date insert without changing the photo guide or accepting a partial replacement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "date-notes.h"
#include "mark-number.h"
#include "row.h"
#include <string.h>

const struct DatedPhoto *date_for(const struct DateNotes *notes, int id)
{
    for (size_t i = 0; i < notes->count; ++i)
        if (notes->item[i].id == id) return &notes->item[i];
    return NULL;
}

enum NoteReply add_note(struct DateNotes *notes, const char *text)
{
    const char *split = strchr(text, '=');
    if (!split) return NOTE_EQUALS;
    size_t digits = (size_t)(split - text);
    char number[4];
    if (digits >= sizeof number) return NOTE_ID;
    memcpy(number, text, digits);
    number[digits] = '\0';

    struct DatedPhoto entry;
    if (!mark_number(number, &entry.id)) return NOTE_ID;
    switch (read_date(split + 1, &entry.taken)) {
    case DATE_OK:    break;
    case DATE_SHAPE: return NOTE_SHAPE;
    case DATE_YEAR:  return NOTE_YEAR;
    case DATE_MONTH: return NOTE_MONTH;
    case DATE_DAY:   return NOTE_DAY;
    default:         return NOTE_LINE;
    }
    /* Two different pictures can share a day. Only the number must
       be unique. A conflicting date needs a decision by the reader. */
    if (date_for(notes, entry.id)) return NOTE_REPEAT;
    if (notes->count == NOTE_LIMIT) return NOTE_LIMIT_REACHED;
    notes->item[notes->count++] = entry;
    return NOTE_OK;
}

const char *note_reply(enum NoteReply r)
{
    switch (r) {
    case NOTE_OK:            return "Ready";
    case NOTE_ACCESS:        return "Check file";
    case NOTE_EMPTY:         return "Empty list";
    case NOTE_LINE:          return "Check line";
    case NOTE_EQUALS:        return "Missing equals sign";
    case NOTE_ID:            return "Check number";
    case NOTE_SHAPE:         return date_reply(DATE_SHAPE);
    case NOTE_YEAR:          return date_reply(DATE_YEAR);
    case NOTE_MONTH:         return date_reply(DATE_MONTH);
    case NOTE_DAY:           return date_reply(DATE_DAY);
    case NOTE_REPEAT:        return "Number already listed";
    case NOTE_LIMIT_REACHED: return "List full";
    }
    return "Check note";
}

struct NoteReport load_notes(const char *path, struct DateNotes *out)
{
    FILE *file = fopen(path, "rb");
    if (!file) return (struct NoteReport){NOTE_ACCESS, 0};
    struct DateNotes draft = {0};
    struct NoteReport report = {NOTE_EMPTY, 0};
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(file, &row);
        if (state == ROW_END) break;
        if (state == ROW_ERROR) {
            report = (struct NoteReport){NOTE_ACCESS, 0};
            break;
        }
        report.line = draft.count + 1;
        report.result = state == ROW_OK ? add_note(&draft, row.text) : NOTE_LINE;
        if (report.result != NOTE_OK) break;
    }
    /* The current notes stay available until even the close succeeds. */
    if (fclose(file) != 0) return (struct NoteReport){NOTE_ACCESS, 0};
    if (report.result == NOTE_OK) *out = draft;
    return report;
}
