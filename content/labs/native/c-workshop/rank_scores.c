/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/rank_scores.c
 *
 * PURPOSE:
 *   Sort structures by score and use the original index to break a tie.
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

struct entry { int score, index; };

static int compare(const void *x, const void *y)
{
    const struct entry *a = x, *b = y;
    if (a->score < b->score) return -1;
    if (a->score > b->score) return 1;
    return (a->index > b->index) - (a->index < b->index);
}

int main(void)
{
    struct entry rows[] = {{72, 0}, {73, 1}, {33, 2}};
    size_t count = sizeof rows / sizeof rows[0];
    qsort(rows, count, sizeof rows[0], compare);
    for (size_t i = 0; i < count; ++i)
        printf("%d came from %d\n", rows[i].score, rows[i].index);
    return 0;
}
