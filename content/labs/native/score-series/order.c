/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/order.c
 *
 * PURPOSE:
 *   Sort records by score and use the original position to break ties.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <stdlib.h>

struct result {
    int position;
    int score;
};

int compare(const void *left, const void *right)
{
    const struct result *a = left;
    const struct result *b = right;
    if (a->score != b->score)
        return (a->score > b->score) - (a->score < b->score);
    return (a->position > b->position) - (a->position < b->position);
}

int main(void)
{
    struct result rows[] = {{1, 72}, {2, 73}, {3, 33}};
    size_t count = sizeof rows / sizeof rows[0];
    qsort(rows, count, sizeof rows[0], compare);
    for (size_t i = 0; i < count; ++i)
        printf("%d: %d\n", rows[i].position, rows[i].score);
    return 0;
}
