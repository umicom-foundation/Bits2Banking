/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note_check.h
 *
 * PURPOSE:
 *   Describe a check of the decision, the input list and the draft after one call.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_NOTE_CHECK_H
#define VISITOR_NOTE_CHECK_H

#include "quantity_note.h"

/* Use a valid draft for NOTE_READY. For a refusal, pass NULL so
   the check can verify that the previous draft survived. */
int check_note(const char *label, const struct QuantityNote *note,
               const struct Register *current, enum NoteResult expected,
               const struct Register *expected_draft);

#endif
