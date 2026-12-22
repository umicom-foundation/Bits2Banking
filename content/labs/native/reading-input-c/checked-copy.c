/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/checked-copy.c
 *
 * PURPOSE:
 *   Confirm the visible proposal, use exclusive creation and reopen the saved file to verify all fields.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "note_prompt.h"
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
    printf("%s  %s  %d to %d\n", note.original.reference,
           note.original.order.name, note.original.order.copies, note.requested);
    puts("Create reviewed.txt? yes or no");
    enum Reply reply = confirm_again(stdin);
    if (reply == REPLY_CANCEL) {
        puts("Cancelled.");
        return 0;
    }
    if (reply != REPLY_VALUE) {
        puts(reply == REPLY_ERROR ? "Input failed." : "Use yes or no.");
        return 1;
    }
    const char *path = "reviewed.txt";
    enum CopyStatus outcome = create_register(path, &draft);
    if (outcome != COPY_COMPLETE) {
        puts(copy_message(outcome));
        return 1;
    }
    struct Register saved;
    r = load_register(path, &saved);
    if (r.status != REGISTER_OK || !same_register(&draft, &saved)) {
        puts("Copy written but not verified.");
        return 1;
    }
    printf("Verified %zu requests.\n", saved.used);
    printf("Saved quantity: %d\n", saved.entries[row].order.copies);
    return 0;
}
