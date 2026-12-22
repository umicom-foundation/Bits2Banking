/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-failure.c
 *
 * PURPOSE:
 *   Distinguish a wrong prediction from a wrong result and inspect the exit status.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include "quantity_note.h"

int main(void)
{
    struct Register list = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .entries = {{"R-0042", {"Sam Lee", 1}},
        .entries = {{"R-0042", {"Set One", 1}},
//                     {"R-0780", {"Dana", 2}},
                    {"R-0780", {"Data", 2}},
//                     {"R-0137", {"Sam Lee", 3}}},
                    {"R-0137", {"Set One", 3}}},
        .used = 3
    };
    struct QuantityNote note = {list.entries[2], 5};
    struct Register draft = {0};
    list.entries[2].order.copies = 5;

    /* Run with the earlier prediction first so the disagreement is visible. */
    enum NoteResult expected = NOTE_READY;
    enum NoteResult actual = propose_note(&note, &list, &draft);
    printf("Expected: %s\n", note_message(expected));
    printf("Actual:   %s\n", note_message(actual));
    if (expected != actual) {
        puts("FAIL: repeated request");
        return EXIT_FAILURE;
    }
    puts("PASS: repeated request");
    return EXIT_SUCCESS;
}
