/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/prefix-rows.c
 *
 * PURPOSE:
 *   Number results independently of their array indexes.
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
    const char *names[] = {"input", "prompt", "average", "printf"};
    size_t shown = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        if (strncmp(names[i], "pr", 2) == 0) {
            ++shown;
            printf("Row %zu  index %zu  %s\n", shown, i, names[i]);
        }
    }
    return 0;
}
