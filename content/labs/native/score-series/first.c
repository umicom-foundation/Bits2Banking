/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/first.c
 *
 * PURPOSE:
 *   Read one character without losing the end-of-input indication.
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
    int ch = getchar();
    if (ch == EOF) {
        if (ferror(stdin)) {
            fputs("Input error\n", stderr);
            return 1;
        }
        puts("No input");
        return 0;
    }
    printf("First character: %c\n", ch);
    return 0;
}
