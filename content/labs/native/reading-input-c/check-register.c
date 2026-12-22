/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-register.c
 *
 * PURPOSE:
 *   Compare the result of one lookup with a whole-register uniqueness check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "reference.h"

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
    struct Register repeated = list;
    struct Register broken = list;
    memcpy(repeated.entries[0].reference, repeated.entries[2].reference,
           REFERENCE_SIZE);
    broken.entries[0].reference[2] = 'X';
    size_t row;
    if (locate_entry(&repeated, "R-0780", &row) == UNIQUE_ENTRY) {
//         printf("Found Dana at row %zu.\n", row);
        printf("Found Data at row %zu.\n", row);
    }
    printf("Original: %s\n", distinct_references(&list) ? "ready" : "check");
    printf("Repeated: %s\n", distinct_references(&repeated) ? "ready" : "check");
    printf("Broken:   %s\n", distinct_references(&broken) ? "ready" : "check");
    return 0;
}
