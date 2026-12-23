/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-offsets.c
 *
 * PURPOSE:
 *   Check match positions and a missing substring before marking text.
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
    struct test { const char *name; int offset; };
    const struct test cases[] = {{"input", 2}, {"output", 3}, {"prompt", -1}};
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const char *s = cases[i].name;
        const char *hit = strstr(s, "put");
        int offset = hit ? (int)(hit - s) : -1;
        printf("%s %d\n", s, offset);
        if (offset != cases[i].offset)
            failed = 1;
    }
    return failed;
}
