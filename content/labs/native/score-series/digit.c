/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/digit.c
 *
 * PURPOSE:
 *   Translate a single decimal character into its integer value.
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
        puts(ferror(stdin) ? "Input error" : "No input");
        return 1;
    }
    if (ch < '0' || ch > '9') {
        puts("Expected a digit");
        return 1;
    }
    printf("Character: %c\n", ch);
    printf("Code: %d\n", ch);
    printf("Value: %d\n", ch - '0');
    return 0;
}
