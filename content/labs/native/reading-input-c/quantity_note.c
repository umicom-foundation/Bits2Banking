/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/quantity_note.c
 *
 * PURPOSE:
 *   Apply a proposed quantity to a copy only after locating and checking the original request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "quantity_note.h"

enum NoteResult propose_note(const struct QuantityNote *note,
                             const struct Register *current,
                             struct Register *output)
{
    if (!note || !current || !output || output == current ||
        note->requested < 1 || note->requested > 5 ||
        !valid_reference(note->original.reference)) {
        return NOTE_BAD_INPUT;
    }
    if (!distinct_references(current)) {
        return NOTE_BAD_LIST;
    }
    size_t row;
    enum Lookup where = locate_entry(current, note->original.reference, &row);
    if (where == NO_ENTRY) {
        return NOTE_MISSING;
    }
    if (where != UNIQUE_ENTRY) {
        return NOTE_BAD_LIST;
    }
    const struct Request *now = &current->entries[row].order;
    const struct Request *was = &note->original.order;
    /* Check the spelling even if the quantity now agrees with the request.
       The slip may need a person's attention for a separate reason. */
    if (strcmp(now->name, was->name) != 0) {
        return NOTE_RENAMED;
    }
    if (now->copies == note->requested) {
        return NOTE_ALREADY_SET;
    }
    if (now->copies != was->copies) {
        return NOTE_CHANGED;
    }

    /* Begin with the current list so edits to other slips survive. */
    *output = *current;
    output->entries[row].order.copies = note->requested;
    return NOTE_READY;
}

const char *note_message(enum NoteResult result)
{
    switch (result) {
    case NOTE_READY:       return "Draft ready.";
    case NOTE_ALREADY_SET: return "Already at the requested quantity.";
    case NOTE_MISSING:     return "Reference missing.";
    case NOTE_RENAMED:     return "Check the name.";
    case NOTE_CHANGED:     return "Quantity changed. Review the slip.";
    case NOTE_BAD_LIST:    return "Check the list.";
    case NOTE_BAD_INPUT:   return "Check the note.";
    }
    return "Unknown decision.";
}
