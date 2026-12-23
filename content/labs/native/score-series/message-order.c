/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/message-order.c
 *
 * PURPOSE:
 *   Compare a phrase with two independent searches in the original prompt.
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
    const char *s = "Enter three numbers";
    printf("Forward: %d\n", strstr(s, "three numbers") != NULL);
    printf("Reverse: %d\n", strstr(s, "numbers three") != NULL);
    printf("Both: %d\n", strstr(s, "numbers") && strstr(s, "three"));
    return 0;
}
