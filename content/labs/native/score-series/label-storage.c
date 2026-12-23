/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/label-storage.c
 *
 * PURPOSE:
 *   Count the terminating byte before deciding whether a name fits.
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
    char name[9];
    const char *words[] = {"average", "division", "calculate"};
    for (size_t i = 0; i < 3; ++i) {
        size_t n = strlen(words[i]);
        printf("%s needs %zu bytes", words[i], n + 1);
        if (n >= sizeof name) {
            puts(" (too long)");
            continue;
        }
        memcpy(name, words[i], n + 1);
        printf(" (saved %s)\n", name);
    }
    return 0;
}
