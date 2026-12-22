/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note_check.c
 *
 * PURPOSE:
 *   Explain a mismatch and return a failure count that a group of checks can add.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include "note_check.h"
#include "register_copy.h"

int check_note(const char *label, const struct QuantityNote *note,
               const struct Register *current, enum NoteResult expected,
               const struct Register *expected_draft)
{
    const struct Register previous = {
        .entries = {{"R-0999", {"Lina", 2}}}, .used = 1
    };
    if (!label || !note || !current ||
        (expected == NOTE_READY) != (expected_draft != NULL)) {
        puts("FAIL: check the test setup");
        return 1;
    }

    /* Work with a fresh copy for each call. A repeated reference is an
       intentional input in one exercise, so compare its fields directly. */
    struct Register input = *current;
    struct Register output = previous;
    enum NoteResult actual = propose_note(note, &input, &output);
    if (expected != actual) {
        printf("FAIL: %s\nExpected: %s\nActual: %s\n",
               label, note_message(expected), note_message(actual));
        return 1;
    }
    if (input.used != current->used || input.used > DESK_LIMIT) {
        printf("FAIL: %s (list size)\n", label);
        return 1;
    }
    for (size_t i = 0; i < input.used; ++i) {
        const struct Entry *a = &current->entries[i];
        const struct Entry *b = &input.entries[i];
        if (strcmp(a->reference, b->reference) != 0 ||
            strcmp(a->order.name, b->order.name) != 0 ||
            a->order.copies != b->order.copies) {
            printf("FAIL: %s (input row %zu)\n", label, i + 1);
            return 1;
        }
    }

    const struct Register *answer = expected_draft ? expected_draft : &previous;
    if (!same_register(answer, &output)) {
        printf("FAIL: %s (draft)\n", label);
        return 1;
    }
    printf("PASS: %s\n", label);
    return 0;
}
