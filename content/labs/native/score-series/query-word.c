/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/query-word.c
 *
 * PURPOSE:
 *   Find the line occupied by one selected word in a named input file.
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
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 2;
    struct selection words = {0};
    if (load_words(argv[1], &words).problem != READY)
        return 2;
    for (size_t i = 0; i < words.count; ++i)
        if (!strcmp(c11[words.index[i]], argv[2])) {
            printf("Line %zu\n", i + 1);
            return 0;
        }
    puts("Absent");
    return 1;
}
