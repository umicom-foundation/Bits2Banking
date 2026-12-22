/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/date-notes.h
 *
 * PURPOSE:
 *   Attach one checked calendar date to each photograph number on a short insert.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_DATE_NOTES_H
#define BTB_DATE_NOTES_H

#include "photo-date.h"
#include <stddef.h>

enum { NOTE_LIMIT = 12 };
struct DatedPhoto {
    int id;
    struct PhotoDate taken;
};

struct DateNotes {
    struct DatedPhoto item[NOTE_LIMIT];
    size_t count;
};

enum NoteReply {
    NOTE_OK, NOTE_ACCESS, NOTE_EMPTY, NOTE_LINE, NOTE_EQUALS, NOTE_ID,
    NOTE_SHAPE, NOTE_YEAR, NOTE_MONTH, NOTE_DAY, NOTE_REPEAT, NOTE_LIMIT_REACHED
};

struct NoteReport {
    enum NoteReply result;
    size_t line;
};

/* Start with {0}. The returned pointer belongs to the caller's list.
   Look the number up again after loading a replacement. */
const struct DatedPhoto *date_for(const struct DateNotes *notes, int id);
enum NoteReply add_note(struct DateNotes *notes, const char *text);
const char *note_reply(enum NoteReply r);

/* Line zero indicates that a failure belongs to the file as a whole.
   A refused file leaves the caller's list unchanged. */
struct NoteReport load_notes(const char *path, struct DateNotes *out);

#endif
