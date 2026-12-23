/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/word-lines.c
 *
 * PURPOSE:
 *   Sort keyword occurrences by spelling and line before printing one row per keyword.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "word-lines.h"
#include <stdlib.h>
#include <string.h>

/* Count blank lines in the average listing. These six entries were
   transcribed from its source. No C tokeniser is implied. */
const struct use occurrences[USES] = {
    {"int", 3}, {"void", 3}, {"float", 5},
    {"if", 7}, {"return", 8}, {"return", 12}
};

static int compare_use(const void *x, const void *y)
{
    const struct use *a = x;
    const struct use *b = y;
    int order = strcmp(a->word, b->word);
    if (order)
        return order;
    return (a->line > b->line) - (a->line < b->line);
}

void sort_uses(struct use *out)
{
    for (size_t i = 0; i < USES; ++i)
        out[i] = occurrences[i];
    qsort(out, USES, sizeof *out, compare_use);
}

int print_lines(FILE *out)
{
    struct use rows[USES];
    sort_uses(rows);
    for (size_t i = 0; i < USES; ++i) {
        if (i && !strcmp(rows[i - 1].word, rows[i].word)) {
            if (fprintf(out, ", %d", rows[i].line) < 0)
                return 0;
        } else {
            if (i && fputc('\n', out) == EOF)
                return 0;
            if (fprintf(out, "%s %d", rows[i].word, rows[i].line) < 0)
                return 0;
        }
    }
    return fputc('\n', out) != EOF;
}
