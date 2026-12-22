/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/entry.c
 *
 * PURPOSE:
 *   Keep an original position and score together and print them as one record.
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
    struct result row = {3, 33};
    printf("Position: %d\n", row.position);
    printf("Score: %d\n", row.score);
    printf("%d: %d\n", row.position, row.score);
    return 0;
}
