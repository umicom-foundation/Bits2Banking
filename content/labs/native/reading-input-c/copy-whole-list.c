/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copy-whole-list.c
 *
 * PURPOSE:
 *   Use a bounded loop to save one three-line group per checked request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_copy.h"

int main(void)
{
    struct Register list = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .entries = {{"R-0137", {"Sam Lee", 4}},
        .entries = {{"R-0137", {"Set One", 4}},
//                     {"R-0801", {"Nura", 2}},
                    {"R-0801", {"Next", 2}},
//                     {"R-0042", {"Sam Li", 1}}},
                    {"R-0042", {"Set UI", 1}}},
        .used = 3
    };
    enum CopyStatus outcome = create_register("desk-copy.txt", &list);
    puts(copy_message(outcome));
    if (outcome != COPY_COMPLETE) {
        return 1;
    }
    printf("Entries written: %zu\n", list.used);
    printf("Expected lines: %zu\n", list.used * 3);
    return 0;
}
