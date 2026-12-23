/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/duplicate-first.c
 *
 * PURPOSE:
 *   Check an original position before reporting the remaining array space.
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

static const char *check(const struct result *rows, size_t count,
                         size_t capacity, int position)
{
    for (size_t i = 0; i < count; ++i)
        if (rows[i].position == position)
            return "Already present";
    return count < capacity ? "Room" : "Full";
}

int main(void)
{
    struct result rows[] = {{3, 33}, {1, 72}, {2, 73}};
    puts(check(rows, 3, 3, 1));
    puts(check(rows, 3, 3, 4));
    return 0;
}
