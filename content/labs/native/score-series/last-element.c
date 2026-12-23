/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/last-element.c
 *
 * PURPOSE:
 *   Write one complete result in the last available array element.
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
    struct result rows[4] = {{3, 33}, {1, 72}, {2, 73}};
    size_t count = 3;
    size_t capacity = sizeof rows / sizeof rows[0];
    struct result next = {4, 100};

    if (count >= capacity)
        return 1;
    rows[count] = next;
    printf("Wrote index %zu: %d,%d\n", count, rows[count].position, rows[count].score);
    ++count;
    printf("Count: %zu\n", count);
    return 0;
}
