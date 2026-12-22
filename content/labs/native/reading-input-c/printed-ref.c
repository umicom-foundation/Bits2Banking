/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/printed-ref.c
 *
 * PURPOSE:
 *   Store and move a reference together with its visitor and quantity.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Slip {
    char reference[7];
    char name[32];
    int copies;
};

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     struct Slip slips[] = {{"R-0042", "Sam Lee", 1},
    struct Slip slips[] = {{"R-0042", "Set One", 1},
//                            {"R-0137", "Sam Lee", 3}};
                           {"R-0137", "Set One", 3}};
    struct Slip hold = slips[0];
    slips[0] = slips[1];
    slips[1] = hold;
    for (size_t i = 0; i < 2; ++i) {
        printf("%zu  %s  %s  %d\n", i + 1, slips[i].reference,
               slips[i].name, slips[i].copies);
    }
    return 0;
}
