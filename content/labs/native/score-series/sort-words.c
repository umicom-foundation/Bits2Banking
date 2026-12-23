/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/sort-words.c
 *
 * PURPOSE:
 *   Retain original file line numbers when sorting selected keywords.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "additions.h"
#include <stdio.h>
#include <stdlib.h>

struct entry { size_t index, line; };

static int compare_index(const void *x, const void *y)
{
    const struct entry *a = x;
    const struct entry *b = y;
    return (a->index > b->index) - (a->index < b->index);
}

int main(void)
{
    struct selection words = {0};
    if (load_words("reverse-words.txt", &words).problem != READY)
        return 2;
    struct entry rows[ADDITIONS];
    for (size_t i = 0; i < words.count; ++i)
        rows[i] = (struct entry){words.index[i], i + 1};
    qsort(rows, words.count, sizeof rows[0], compare_index);
    for (size_t i = 0; i < words.count; ++i)
        printf("%s %zu\n", c11[rows[i].index], rows[i].line);
    return 0;
}
