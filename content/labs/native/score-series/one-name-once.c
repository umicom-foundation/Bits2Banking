/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/one-name-once.c
 *
 * PURPOSE:
 *   Count matching records independently of repeated letters.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {"average", "scanf", "sum"};
    size_t rows = 0, letters = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        const char *s = names[i];
        if (strchr(s, 'a')) {
            ++rows;
            puts(s);
        }
        for (; *s; ++s)
            if (*s == 'a')
                ++letters;
    }
    printf("Names: %zu  Letters: %zu\n", rows, letters);
    return 0;
}
