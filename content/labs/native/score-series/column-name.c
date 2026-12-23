/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/column-name.c
 *
 * PURPOSE:
 *   Compare a typed column name in the C locale without changing the saved header.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <ctype.h>
#include <stdio.h>
#include <string.h>

static int same_name(const char *a, const char *b)
{
    while (*a && *b) {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b))
            return 0;
        ++a;
        ++b;
    }
    return *a == *b;
}

int main(void)
{
    const char *names[] = {"score", "Score", "SCORE", "scores"};
    for (int i = 0; i < 4; ++i)
        printf("%s  Exact: %d  Search: %d\n", names[i],
               strcmp(names[i], "score") == 0, same_name(names[i], "score"));
    return 0;
}
