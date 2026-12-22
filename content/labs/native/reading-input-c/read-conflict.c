/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/read-conflict.c
 *
 * PURPOSE:
 *   Display the original, present and requested quantities for the record that needs review.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_file.h"
#include "quantity_note.h"

int main(void)
{
    struct Register morning;
    struct Report report = load_register("register.txt", &morning);
    if (report.status != REGISTER_OK) {
        puts(register_message(report.status));
        return 1;
    }
    size_t row;
    if (locate_entry(&morning, "R-0137", &row) != UNIQUE_ENTRY) {
        puts("Check the original slip.");
        return 1;
    }
    struct QuantityNote note = {morning.entries[row], 5};
    struct Register latest;
    report = load_register("later.txt", &latest);
    if (report.status != REGISTER_OK) {
        puts(register_message(report.status));
        return 1;
    }
    struct Register draft;
    enum NoteResult decision = propose_note(&note, &latest, &draft);
    if (decision != NOTE_CHANGED) {
        puts(note_message(decision));
        return 0;
    }
    size_t position;
    if (locate_entry(&latest, note.original.reference, &position) != UNIQUE_ENTRY) {
        puts("Look up the slip again.");
        return 1;
    }
    const struct Entry *now = &latest.entries[position];
    printf("Slip %s, %s\n", now->reference, now->order.name);
    printf("Was %d, now %d, asked for %d\n", note.original.order.copies,
           now->order.copies, note.requested);
    return 0;
}
