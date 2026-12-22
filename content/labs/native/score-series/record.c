/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/record.c
 *
 * PURPOSE:
 *   Keep a score attached to its original position when two records exchange places.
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
    struct result rows[] = {{1, 72}, {2, 73}, {3, 33}};
    struct result saved = rows[0];
    rows[0] = rows[2];
    rows[2] = saved;
    for (size_t i = 0; i < 3; ++i)
        printf("Original %d: %d\n", rows[i].position, rows[i].score);
    return 0;
}
