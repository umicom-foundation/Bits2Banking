/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/confirm-phone.c
 *
 * PURPOSE:
 *   Use an explicit reply to prepare a fresh note from a reviewed quantity while keeping both files untouched.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_file.h"
#include "note_prompt.h"

int main(void)
{
    struct Register morning;
    struct Report report = load_register("register.txt", &morning);
    if (report.status != REGISTER_OK) {
        puts(register_message(report.status));
        return 1;
    }
    char key[REFERENCE_SIZE];
    puts("Slip?");
    enum Reply reply = request_number(stdin, key);
    if (reply == REPLY_CANCEL) {
        puts("Cancelled.");
        return 0;
    }
    if (reply != REPLY_VALUE) {
        puts(reply == REPLY_RETRY ? "Check the format." : "Input failed.");
        return 1;
    }
    size_t row;
    if (locate_entry(&morning, key, &row) != UNIQUE_ENTRY) {
        puts("No such slip.");
        return 1;
    }
    struct QuantityNote note = {morning.entries[row], 0};
    printf("%s, copies %d\n", note.original.order.name, note.original.order.copies);
    puts("New total?");
    reply = request_quantity(stdin, &note.requested);
    if (reply == REPLY_CANCEL) {
        puts("Cancelled.");
        return 0;
    }
    if (reply != REPLY_VALUE) {
        puts(reply == REPLY_RETRY ? "Check the quantity." : "Input failed.");
        return 1;
    }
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
    puts("Checked with the visitor? yes or no");
    for (;;) {
        enum Reply answer = confirm_again(stdin);
        if (answer == REPLY_CANCEL) {
            puts("Kept the current order.");
            return 0;
        }
        if (answer == REPLY_ERROR) {
            puts("Input failed.");
            return 1;
        }
        if (answer == REPLY_VALUE) {
            break;
        }
        puts("Type yes or no.");
    }
    /* The visitor has confirmed the new starting point. Keep the
       morning note intact so we can still explain the difference. */
    struct QuantityNote revised = {*now, note.requested};
    decision = propose_note(&revised, &latest, &draft);
    if (decision != NOTE_READY) {
        puts(note_message(decision));
        return 1;
    }
    printf("Draft: %s, copies %d\n", now->reference,
           draft.entries[position].order.copies);
    return 0;
}
