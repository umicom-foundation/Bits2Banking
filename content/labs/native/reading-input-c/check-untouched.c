/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-untouched.c
 *
 * PURPOSE:
 *   Protect a previous draft when a different request needs review.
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
#include "register_copy.h"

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

    const struct Register earlier = {
//         .entries = {{"R-0780", {"Dana", 2}}}, .used = 1
        .entries = {{"R-0780", {"Data", 2}}}, .used = 1
    };
    struct Register draft = earlier;
    list.entries[2].order.copies = 4;
    enum NoteResult actual = propose_note(&note, &list, &draft);
    if (actual != NOTE_CHANGED) {
        printf("FAIL: got %s\n", note_message(actual));
        return EXIT_FAILURE;
    }
//     puts("PASS: Sam needs a review");
    puts("PASS: Set needs a review");
    if (!same_register(&earlier, &draft)) {
        puts("FAIL: earlier draft changed");
        return EXIT_FAILURE;
    }
//     puts("PASS: Dana still has 2");
    puts("PASS: Data still has 2");
    return EXIT_SUCCESS;
}
