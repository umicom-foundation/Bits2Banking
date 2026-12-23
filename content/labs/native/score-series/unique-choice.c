/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/unique-choice.c
 *
 * PURPOSE:
 *   Open a result automatically only when exactly one match remains.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct table t = {{{"prompt", 6}, {"printf", 11}}, 2};
    const char *keys[] = {"av", "pr", "pro"};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        struct hits h = search_labels(&t, keys[i], PREFIX);
        printf("%s: ", keys[i]);
        switch (h.count) {
        case 0: puts("No match"); break;
        case 1: printf("Line %zu\n", h.items[0].line); break;
        default: puts("Choose a row"); break;
        }
    }
    return 0;
}
