/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/empty-prefix.c
 *
 * PURPOSE:
 *   Distinguish a zero-length comparison from a valid request.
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
    const char key[] = "";
    size_t n = strlen(key);
    printf("Bytes: %zu\n", n);
    printf("Equal over that length: %d\n",
           strncmp("sum", key, n) == 0);
    if (n == 0)
        puts("Type at least one letter");
    else if (strncmp("sum", key, n) == 0)
        puts("sum");
    return 0;
}
