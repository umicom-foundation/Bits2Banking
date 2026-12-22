/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note-draft.c
 *
 * PURPOSE:
 *   Prepare a draft from the current register and show that an unrelated change survives.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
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
    list.entries[1].order.copies = 3;
    enum NoteResult result = propose_note(&note, &list, &draft);
    if (result != NOTE_READY) {
        puts(note_message(result));
        return 1;
    }
    puts("Slip     Current  Draft");
    for (size_t i = 0; i < list.used; ++i) {
        printf("%s      %d       %d\n", list.entries[i].reference,
               list.entries[i].order.copies, draft.entries[i].order.copies);
    }
    return 0;
}
