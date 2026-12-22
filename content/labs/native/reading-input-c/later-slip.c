/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/later-slip.c
 *
 * PURPOSE:
 *   Detect an outdated quantity after reading the same reference from two files.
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
    printf("Originally %d, requested %d\n",
           note.original.order.copies, note.requested);
    puts(note_message(decision));
    return 0;
}
