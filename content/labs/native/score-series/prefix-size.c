/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/prefix-size.c
 *
 * PURPOSE:
 *   Use the length of the requested prefix.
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
    const char *keys[] = {"av", "ave", "avx"};
    for (size_t i = 0; i < sizeof keys / sizeof keys[0]; ++i) {
        size_t n = strlen(keys[i]);
        printf("%s %zu %d\n", keys[i], n,
               strncmp("average", keys[i], n) == 0);
    }
    return 0;
}
