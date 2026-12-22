/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/field.c
 *
 * PURPOSE:
 *   Access a member directly and through a pointer to a record.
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
    struct result row = {1, 72};
    struct result *p = &row;
    printf("Before: %d\n", row.score);
    p->score = 73;
    printf("Entry %d: %d\n", row.position, row.score);
    return 0;
}
