/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/every-prefix.c
 *
 * PURPOSE:
 *   Continue through the array after the first prefix match.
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
    const char *names[] = {"printf", "input", "prompt"};
    const char *key = "pr";
    size_t count = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        if (strncmp(names[i], key, strlen(key)) == 0) {
            puts(names[i]);
            ++count;
        }
    }
    printf("Matches: %zu\n", count);
    return 0;
}
