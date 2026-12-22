/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/lookup.c
 *
 * PURPOSE:
 *   Return the address of the matching array element or a null pointer.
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

const struct result *find(const struct result *rows,
                          size_t count, int position)
{
    for (size_t i = 0; i < count; ++i)
        if (rows[i].position == position)
            return &rows[i];
    return NULL;
}

int main(void)
{
    struct result rows[] = {{3, 33}, {2, 73}, {1, 72}};
    size_t count = sizeof rows / sizeof rows[0];
    const struct result *p = find(rows, count, 1);
    if (p == NULL)
        puts("No match");
    else
        printf("Score: %d\n", p->score);
    return 0;
}
