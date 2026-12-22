/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copy-of-draft.c
 *
 * PURPOSE:
 *   Keep the input file intact while writing a checked proposal to a separate path.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_copy.h"
#include "register_file.h"
#include "quantity_note.h"

int main(void)
{
    struct Register current;
    struct Report r = load_register("later.txt", &current);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    size_t row;
    if (locate_entry(&current, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the slip.");
        return 1;
    }
    const struct QuantityNote note = {current.entries[row], 5};
    struct Register draft;
    enum NoteResult decision = propose_note(&note, &current, &draft);
    if (decision != NOTE_READY) {
        puts(note_message(decision));
        return 1;
    }
    enum CopyStatus outcome = create_register("proposed.txt", &draft);
    puts(copy_message(outcome));
    if (outcome != COPY_COMPLETE) {
        return 1;
    }
    printf("Original: %d\n", current.entries[row].order.copies);
    printf("Proposed: %d\n", draft.entries[row].order.copies);
    return 0;
}
