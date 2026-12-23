/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-index.c
 *
 * PURPOSE:
 *   Compare array positions with the actual numbers in a course extract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    struct topic { int number; char title[64]; };
    const struct topic rows[] = {
        {41, "The while Loop"}, {42, "The for Loop"},
        {43, "Nested loops"}, {50, "The switch Statement"}
    };
    for (size_t i = 0; i < sizeof rows / sizeof rows[0]; ++i)
        printf("Index %zu  Lesson %d\n", i, rows[i].number);
    return 0;
}
