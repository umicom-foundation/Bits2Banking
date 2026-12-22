/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/word_limits.c
 *
 * PURPOSE:
 *   Use a delimiter set and a length check to distinguish a complete word from a prefix.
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
    const char *s = "hello, world";
    const char *key = "world";
    const char *separators = ", ";
    while (*s) {
        s += strspn(s, separators);
        if (!*s) break;
        size_t n = strcspn(s, separators);
        if (n == strlen(key) && strncmp(s, key, n) == 0) {
            puts("Whole word");
            return 0;
        }
        s += n;
    }
    puts("No whole word");
    return 0;
}
