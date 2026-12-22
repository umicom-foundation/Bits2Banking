/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/ask-reference.c
 *
 * PURPOSE:
 *   Check a complete keyboard answer and distinguish an absent entry from a malformed one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "reference.h"
#include "answer.h"

int main(void)
{
    const struct Register list = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .entries = {{"R-0042", {"Sam Lee", 1}},
        .entries = {{"R-0042", {"Set One", 1}},
//                     {"R-0780", {"Dana", 2}},
                    {"R-0780", {"Data", 2}},
//                     {"R-0137", {"Sam Lee", 3}}},
                    {"R-0137", {"Set One", 3}}},
        .used = 3
    };
    if (!distinct_references(&list)) {
        puts("Check the register.");
        return 1;
    }
    for (;;) {
        char text[REFERENCE_SIZE];
        puts("Reference? Enter to finish.");
        enum Answer status = read_answer(stdin, text, sizeof text);
        if (status == END_OF_INPUT || (status == COMPLETE && !text[0])) {
            return 0;
        }
        if (status == IO_FAILURE) {
            fputs("Input failed.\n", stderr);
            return 1;
        }
        if (status != COMPLETE) {
            puts("Enter one complete reference.");
            continue;
        }
        size_t row;
        enum Lookup result = locate_entry(&list, text, &row);
        if (result == BAD_REFERENCE) {
            puts("Use R- and four digits.");
        } else if (result == NO_ENTRY) {
            puts("No request with that reference.");
        } else if (result == UNIQUE_ENTRY) {
            const struct Entry *e = &list.entries[row];
            printf("%s: %s, copies %d\n", text, e->order.name, e->order.copies);
        } else {
            puts("Check the register.");
            return 1;
        }
    }
}
