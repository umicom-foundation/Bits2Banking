/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/match-width.c
 *
 * PURPOSE:
 *   Print the matching part without changing the original string.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <limits.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *key = "ver";
    const char *hit = strstr("average", key);
    size_t n = strlen(key);
    if (hit != NULL && n <= INT_MAX) {
        printf("From here: %s\n", hit);
        printf("Match: %.*s\n", (int)n, hit);
    }
    return 0;
}
