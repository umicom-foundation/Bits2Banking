/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/full-array.c
 *
 * PURPOSE:
 *   Distinguish a count of three from the last usable subscript of two.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result rows[] = {{3, 33}, {1, 72}, {2, 73}};
    size_t count = 3;
    size_t capacity = sizeof rows / sizeof rows[0];

    printf("Count: %zu  Capacity: %zu\n", count, capacity);
    for (size_t i = 0; i < count; ++i)
        printf("Index %zu: %d,%d\n", i, rows[i].position, rows[i].score);
    if (count == capacity)
        puts("No free element");
    return 0;
}
