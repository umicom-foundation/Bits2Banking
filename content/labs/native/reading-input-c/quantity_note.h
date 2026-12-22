/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/quantity_note.h
 *
 * PURPOSE:
 *   Keep the original request and the proposed quantity together until the next review.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_QUANTITY_NOTE_H
#define VISITOR_QUANTITY_NOTE_H

#include "reference.h"

struct QuantityNote {
    struct Entry original;
    int requested;
};

enum NoteResult {
    NOTE_READY, NOTE_ALREADY_SET, NOTE_MISSING, NOTE_RENAMED,
    NOTE_CHANGED, NOTE_BAD_LIST, NOTE_BAD_INPUT
};

/* Pass a note and a separate output register. Entries come from
   checked text input or the small initialisers in the lessons.
   Only NOTE_READY replaces the output. The current list stays intact. */
enum NoteResult propose_note(const struct QuantityNote *note,
                             const struct Register *current,
                             struct Register *output);

const char *note_message(enum NoteResult result);

#endif
