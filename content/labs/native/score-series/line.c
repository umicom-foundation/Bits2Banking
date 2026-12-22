/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line.c
 *
 * PURPOSE:
 *   Show the order of digit characters and the end of one input line.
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
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        if (ch >= '0' && ch <= '9')
            printf("Digit: %d\n", ch - '0');
        else
            puts("Other character");
    }
    if (ferror(stdin)) {
        fputs("Input error\n", stderr);
        return 1;
    }
    puts(ch == '\n' ? "End of line" : "End of input");
    return 0;
}
