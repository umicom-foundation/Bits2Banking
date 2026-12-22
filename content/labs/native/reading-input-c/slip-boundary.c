/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-boundary.c
 *
 * PURPOSE:
 *   Detect a field that would change the record boundaries before creating a file.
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
//         .entries = {{"R-0137", {"Sam Lee", 4}}},
        .entries = {{"R-0137", {"Set One", 4}}},
        .used = 1
    };
    printf("Space: %s\n", writable_register(&list) ? "ready" : "check");
//     list.entries[0].order = (struct Request){"Sam\nLee", 4};
    list.entries[0].order = (struct Request){"Set\nOne", 4};
    printf("Line break: %s\n", writable_register(&list) ? "ready" : "check");
    return 0;
}
