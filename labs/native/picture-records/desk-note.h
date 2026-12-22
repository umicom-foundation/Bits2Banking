/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-note.h
 *
 * PURPOSE:
 *   Offer save and reopen commands for one bookmark in the reception photo viewer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_DESK_NOTE_H
#define BTB_DESK_NOTE_H

#include "photo-trail.h"
#include "photo-mark.h"

enum NoteResult {
    NOTE_SAVED, NOTE_OPENED, NOTE_EMPTY, NOTE_CREATE, NOTE_WRITE,
    NOTE_ACCESS, NOTE_GUIDE, NOTE_CONTENT, NOTE_ABSENT
};

/* Use a fresh name in a practice folder. The caller keeps the guide open.
   Only NOTE_OPENED replaces the viewer history and supplies the picture. */
enum NoteResult keep_note(const char *path, const struct Trail *trail);
enum NoteResult reopen_note(const char *path, const struct Album *guide,
                            struct Trail *trail, struct PhotoMark *view);
const char *note_message(enum NoteResult result);

#endif
