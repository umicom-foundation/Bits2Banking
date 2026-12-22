/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-suite.c
 *
 * PURPOSE:
 *   Group seven independent examples and let one failure affect the final status.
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
#include "note_check.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const struct QuantityNote note = {{"R-0137", {"Sam Lee", 3}}, 5};
    const struct QuantityNote note = {{"R-0137", {"Set One", 3}}, 5};
    const struct Register list = {
//         .entries = {{"R-0137", {"Sam Lee", 3}},
        .entries = {{"R-0137", {"Set One", 3}},
//                     {"R-0042", {"Sam Lee", 1}}}, .used = 2
                    {"R-0042", {"Set One", 1}}}, .used = 2
    };
    const struct Register draft = {
//         .entries = {{"R-0137", {"Sam Lee", 5}},
        .entries = {{"R-0137", {"Set One", 5}},
//                     {"R-0042", {"Sam Lee", 1}}}, .used = 2
                    {"R-0042", {"Set One", 1}}}, .used = 2
    };
    int failures = check_note("moved slip", &note, &list, NOTE_READY, &draft);

    struct Register current = list;
    current.entries[0].order.copies = 5;
    failures += check_note("repeat", &note, &current, NOTE_ALREADY_SET, NULL);

    current = list;
    current.entries[0].order.copies = 4;
    failures += check_note("other total", &note, &current, NOTE_CHANGED, NULL);

    current = list;
//     current.entries[0].order = (struct Request){"Sam Li", 3};
    current.entries[0].order = (struct Request){"Set UI", 3};
    failures += check_note("spelling", &note, &current, NOTE_RENAMED, NULL);

    current = list;
    current.entries[0] = list.entries[1];
    current.used = 1;
    failures += check_note("missing", &note, &current, NOTE_MISSING, NULL);

    current = list;
    current.entries[1] = list.entries[0];
    failures += check_note("repeated key", &note, &current, NOTE_BAD_LIST, NULL);

    struct QuantityNote invalid = note;
    invalid.requested = 6;
    failures += check_note("over limit", &invalid, &list, NOTE_BAD_INPUT, NULL);

    printf("Failures: %d\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}
