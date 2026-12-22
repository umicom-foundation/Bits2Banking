/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/open-written.c
 *
 * PURPOSE:
 *   Check the complete parsed contents of a file against the original list including the entry order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "register_file.h"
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
    struct Register copy;
    struct Report r = load_register("desk-copy.txt", &copy);
    if (r.status != REGISTER_OK) {
        puts(register_message(r.status));
        return 1;
    }
    printf("Read back: %zu\n", copy.used);
    if (!same_register(&list, &copy)) {
        puts("The requests differ.");
        return 1;
    }
    puts("All requests agree in order.");
    return 0;
}
