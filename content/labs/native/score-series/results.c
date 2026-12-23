/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/results.c
 *
 * PURPOSE:
 *   Reuse the two field checks and reject duplicate positions before changing the collection.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "results.h"

static int position_of(const char *line)
{
    if (line[0] < '1' || line[0] > '3')
        return 0;
    if (line[1] != ':' || line[2] != ' ')
        return 0;
    return line[0] - '0';
}

static int score_of(const char *text)
{
    int score = 0;
    size_t i = 0;
    while (text[i] != '\0') {
        if (i == 3 || text[i] < '0' || text[i] > '9')
            return -1;
        score = 10 * score + (text[i] - '0');
        ++i;
    }
    if (i == 0 || score > 100)
        return -1;
    return score;
}

/* The caller supplies a string and a writable result. On rejection
   neither field in the caller's previous result may change. */
int accept(const char *line, struct result *out)
{
    struct result candidate;
    candidate.position = position_of(line);
    if (!candidate.position)
        return 0;
    candidate.score = score_of(line + 3);
    if (candidate.score < 0)
        return 0;
    *out = candidate;
    return 1;
}

int index_of(const struct table *t, int position)
{
    for (int i = 0; i < t->count; ++i)
        if (t->rows[i].position == position)
            return i;
    return -1;
}

int append(struct table *t, struct result row)
{
    if (t->count >= POSITIONS || row.position < 1 ||
        row.position > POSITIONS || row.score < 0 || row.score > 100)
        return 0;
    if (index_of(t, row.position) >= 0)
        return 0;
    t->rows[t->count] = row;
    ++t->count;
    return 1;
}
