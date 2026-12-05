/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/status_table.c
 *
 * PURPOSE:
 *   Read rows, characters and numeric cells from two fixed C tables.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const char labels[][8] = {"Ready", "Hold", "Review"};
    const unsigned durations[2][2] = {{11U, 16U}, {22U, 30U}};
    size_t label_count = sizeof labels / sizeof labels[0];

    for (size_t row = 0U; row < label_count; ++row) {
        printf("%zu: %s (%c)\n", row, labels[row], labels[row][0]);
    }
    printf("Hold after its first character: %s\n", labels[1] + 1);
    printf("Group 2, check 1: %u ms\n", durations[1][0]);
    return 0;
}
