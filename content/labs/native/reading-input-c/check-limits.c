/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-limits.c
 *
 * PURPOSE:
 *   Use a table to check the smallest and largest accepted quantities and their neighbours.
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

    const struct {
        int requested;
        enum NoteResult expected;
    } cases[] = {
        {0, NOTE_BAD_INPUT}, {1, NOTE_READY},
        {5, NOTE_READY},     {6, NOTE_BAD_INPUT}
    };
    size_t failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct QuantityNote note = {list.entries[2], cases[i].requested};
        struct Register draft = {0};
        enum NoteResult actual = propose_note(&note, &list, &draft);
        int ok = actual == cases[i].expected;
        printf("%d  %s  %s\n", note.requested,
               ok ? "PASS" : "FAIL", note_message(actual));
        if (!ok) {
            printf("   Expected: %s\n", note_message(cases[i].expected));
            ++failures;
        }
    }
    printf("Failures: %zu\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
