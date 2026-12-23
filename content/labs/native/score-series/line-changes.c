/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-changes.c
 *
 * PURPOSE:
 *   Find each spelling in both selections and report its original and revised lines.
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

int main(void)
{
    struct selection a = {0}, b = {0};
    if (load_words("added.txt", &a).problem != READY ||
        load_words("reverse-words.txt", &b).problem != READY)
        return 2;
    for (size_t i = 0; i < a.count; ++i) {
        size_t j = 0;
        while (j < b.count && b.index[j] != a.index[i])
            ++j;
        if (j == b.count)
            return 1;
        printf("%s %zu -> %zu\n", c11[a.index[i]], i + 1, j + 1);
    }
    return 0;
}
