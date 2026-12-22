/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/accept-row.c
 *
 * PURPOSE:
 *   Validate both fields of a score record before replacing the caller’s value.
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
static int accept(const char *line, struct result *out)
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

int main(void)
{
    struct result saved = {1, 72};
    int ok = accept("2: 101", &saved);
    printf("Accepted: %d  Saved: %d: %d\n", ok, saved.position, saved.score);
    int unchanged = !ok && saved.position == 1 && saved.score == 72;

    ok = accept("2: 73", &saved);
    printf("Accepted: %d  Saved: %d: %d\n", ok, saved.position, saved.score);
    int updated = ok && saved.position == 2 && saved.score == 73;
    return !(unchanged && updated);
}
