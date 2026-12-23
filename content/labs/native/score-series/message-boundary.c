/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/message-boundary.c
 *
 * PURPOSE:
 *   Distinguish a fragment from a complete word in the result message.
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
    const char *s = "The average is";
    const char *hit = strstr(s, "age");
    if (hit && hit != s)
        printf("Before age: %c\n", hit[-1]);
    printf("Fragment: %d\n", hit != NULL);
    printf("Whole word: %d\n", strstr(s, " age ") != NULL);
    return 0;
}
