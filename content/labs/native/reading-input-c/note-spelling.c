/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note-spelling.c
 *
 * PURPOSE:
 *   Demonstrate why the current spelling must be checked before announcing that an order is complete.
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
//     list.entries[2].order = (struct Request){"Sam Li", 5};
    list.entries[2].order = (struct Request){"Set UI", 5};

    enum NoteResult result = propose_note(&note, &list, &draft);
    printf("On my note: %s\n", note.original.order.name);
    printf("On screen: %s\n", list.entries[2].order.name);
    puts(note_message(result));
    return 0;
}
