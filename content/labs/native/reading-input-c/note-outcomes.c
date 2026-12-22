/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note-outcomes.c
 *
 * PURPOSE:
 *   Repeat the same proposal against three current quantities and use the decision before reading a draft.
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
    const struct QuantityNote note = {list.entries[2], 5};
    for (int count = 3; count <= 5; ++count) {
        struct Register draft = {0};
        list.entries[2].order.copies = count;
        enum NoteResult result = propose_note(&note, &list, &draft);
        printf("Now %d: %s\n", count, note_message(result));
        if (result == NOTE_READY) {
            printf("Proposed: %d\n", draft.entries[2].order.copies);
        }
    }
    return 0;
}
