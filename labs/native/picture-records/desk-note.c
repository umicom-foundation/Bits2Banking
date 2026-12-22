/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-note.c
 *
 * PURPOSE:
 *   Save the selected photograph without replacing an earlier note and check before reopening it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-note.h"
#include "saved-mark.h"
#include <stdio.h>

enum NoteResult keep_note(const char *path, const struct Trail *trail)
{
    int id = on_screen(trail);
    if (!id) return NOTE_EMPTY;
    FILE *file = fopen(path, "wbx");
    if (!file) return NOTE_CREATE;
    int written = fprintf(file, "reception\n%d\n", id) >= 0;
    int closed = fclose(file) == 0;
    return written && closed ? NOTE_SAVED : NOTE_WRITE;
}

enum NoteResult reopen_note(const char *path, const struct Album *guide,
                            struct Trail *trail, struct PhotoMark *view)
{
    int id;
    enum MarkRead result = read_mark(path, &id);
    if (result == MARK_ACCESS) return NOTE_ACCESS;
    if (result == MARK_GUIDE) return NOTE_GUIDE;
    if (result != MARK_OK) return NOTE_CONTENT;
    /* A missing picture must leave Forward available to the visitor. */
    if (!locate_print(guide, id, view)) return NOTE_ABSENT;
    visit(trail, id);
    return NOTE_OPENED;
}

const char *note_message(enum NoteResult result)
{
    switch (result) {
    case NOTE_SAVED:   return "Bookmark saved";
    case NOTE_OPENED:  return "Bookmark opened";
    case NOTE_EMPTY:   return "Choose a photograph first";
    case NOTE_CREATE:  return "Cannot create a new note";
    case NOTE_WRITE:   return "Check the unfinished note";
    case NOTE_ACCESS:  return "Check the bookmark file";
    case NOTE_GUIDE:   return "Expected a reception note";
    case NOTE_CONTENT: return "Check the bookmark lines";
    case NOTE_ABSENT:  return "Photo absent from this edition";
    }
    return "Check bookmark";
}
