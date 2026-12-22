/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-draft.c
 *
 * PURPOSE:
 *   Check the changed row and the rows that should stay the same.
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
    struct Register draft = {0};
    const struct Register before = list;
    const struct Register expected = {
//         .entries = {{"R-0042", {"Sam Lee", 1}},
        .entries = {{"R-0042", {"Set One", 1}},
//                     {"R-0780", {"Dana", 2}},
                    {"R-0780", {"Data", 2}},
//                     {"R-0137", {"Sam Lee", 5}}},
                    {"R-0137", {"Set One", 5}}},
        .used = 3
    };
    if (propose_note(&note, &list, &draft) != NOTE_READY) {
        puts("FAIL: no draft");
        return EXIT_FAILURE;
    }
    if (!same_register(&expected, &draft)) {
        puts("FAIL: check the draft");
        return EXIT_FAILURE;
    }
    if (!same_register(&before, &list)) {
        puts("FAIL: original changed");
        return EXIT_FAILURE;
    }
    puts("PASS: all three slips match");
    puts("PASS: original unchanged");
    return EXIT_SUCCESS;
}
