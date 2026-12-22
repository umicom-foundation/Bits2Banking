/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-save.c
 *
 * PURPOSE:
 *   Require an explicit choice, create a separate book and compare the reopened result with the approved draft.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "saved_order_edit.h"

int main(int argc, char **argv)
{
    struct Book original = {0}, draft = {0}, reopened = {0};
    struct Ticket note = {38, "Adam", 2};
    if (book_load("original.txt", &original) != BOOK_OK ||
        change_preview(&original, &note, 4, &draft) != CHANGE_READY) {
        puts("Review the original order");
        return 1;
    }
    const struct Ticket *next = lookup_ticket(&draft, note.number);
    if (!next) {
        return 1;
    }
    printf("%u %s: %d to %d\n", note.number, note.name,
           note.copies, next->copies);
    if (argc == 1) {
        puts("Preview only");
        return 0;
    }
    if (argc != 2 || strcmp(argv[1], "save") != 0) {
        puts("Use save to confirm");
        return 1;
    }
    if (book_save("revised.txt", &draft) != BOOK_OK) {
        puts("Could not save a new revised.txt");
        return 1;
    }
    if (book_load("revised.txt", &reopened) != BOOK_OK ||
        !change_matches(&draft, &reopened)) {
        puts("Keep both files for review");
        return 1;
    }
    puts("Checked revised.txt");
    return 0;
}
