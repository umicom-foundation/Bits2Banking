/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/total_a_check_grid.c
 *
 * PURPOSE:
 *   Use nested loops to calculate per-row totals from a matrix.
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
    const unsigned grid[][3] = {{2u, 4u, 1u}, {3u, 2u, 5u}};
    const size_t rows = sizeof grid / sizeof grid[0];
    const size_t columns = sizeof grid[0] / sizeof grid[0][0];
    unsigned total = 0;

    for (size_t row = 0; row < rows; ++row) {
        unsigned subtotal = 0;
        for (size_t column = 0; column < columns; ++column) {
            subtotal += grid[row][column];
        }
        total += subtotal;
        printf("Batch %zu: %u\n", row + 1, subtotal);
    }
    printf("Release total: %u\n", total);
    return 0;
}
