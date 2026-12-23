/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-outline-row.c
 *
 * PURPOSE:
 *   Compare one parsed row with the course title for that number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-text.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *lines[] = {"41. The while Loop", "41. The for Loop"};
    for (size_t i = 0; i < 2; ++i) {
        struct topic row;
        if (!topic_row(lines[i], &row))
            return 1;
        const struct topic *expected = by_number(&outline, row.number);
        int same = expected && !strcmp(row.title, expected->title);
        printf("%s -> %d\n", lines[i], same);
    }
    return 0;
}
