/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ending.c
 *
 * PURPOSE:
 *   Locate the terminating zero of the greeting introduced in the first C lesson.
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
    char text[] = "hello, world";
    printf("Text: %s\n", text);
    printf("Last letter: %c\n", text[11]);
    printf("Next byte: %d\n", (int)text[12]);
    return 0;
}
