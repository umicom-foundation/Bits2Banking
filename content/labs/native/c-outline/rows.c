/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/rows.c
 *
 * PURPOSE:
 *   Pass a row or a whole table to a function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static int sum_row(const int *values, size_t columns)
{
    int sum = 0;
    for (size_t j = 0; j < columns; ++j)
        sum += values[j];
    return sum;
}

static void print_rows(int (*row)[3], size_t count)
{
    for (size_t i = 0; i < count; ++i)
        printf("Row %zu: %d\n", i, sum_row(row[i], 3));
}

int main(void)
{
    int grid[][3] = {{6, 7, 8}, {9, 10, 11}};
    size_t count = sizeof grid / sizeof grid[0];
    print_rows(grid, count);
    return 0;
}
