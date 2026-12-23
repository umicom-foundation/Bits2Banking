/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/shorten-score.c
 *
 * PURPOSE:
 *   Inspect the terminator when three score digits become two.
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
    char text[4] = "100";
    text[0] = '7';
    text[1] = '2';
    printf("Two writes: %s\n", text);
    text[2] = '\0';
    printf("Terminated: %s\n", text);
    printf("Last two bytes: %d %d\n", text[2], text[3]);
    return 0;
}
