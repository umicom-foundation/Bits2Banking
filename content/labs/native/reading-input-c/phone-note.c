/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/phone-note.c
 *
 * PURPOSE:
 *   Collect a new total only after the reference identifies a request on the morning list.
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
    printf("Note for %s: %d to %d\n", note.original.reference,
           note.original.order.copies, note.requested);
    return 0;
}
