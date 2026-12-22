/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-mark.c
 *
 * PURPOSE:
 *   Require one to three decimal digits and a score in the inclusive range.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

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

int main(void)
{
    const char *fields[] = {"0", "100", "101", "72 ", "", "073"};
    for (size_t i = 0; i < sizeof fields / sizeof fields[0]; ++i)
        printf("[%s] -> %d\n", fields[i], score_of(fields[i]));
    return 0;
}
