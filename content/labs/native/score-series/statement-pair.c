/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/statement-pair.c
 *
 * PURPOSE:
 *   Associate two statements in the average program with their original line numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct label {
    char name[9];
    size_t line;
};

int main(void)
{
    struct label sum = {"sum", 9};
    struct label average = {"average", 10};
    printf("%s -> %zu\n", sum.name, sum.line);
    printf("%s -> %zu\n", average.name, average.line);
    return 0;
}
