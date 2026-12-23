/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/date-layout.c
 *
 * PURPOSE:
 *   Check the field widths and separators independently of calendar validity.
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
    const char *tests[] = {"2024-07-04", "2024-7-4", "2024/07/04", "2024-02-30"};
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        const char *s = tests[i];
        int layout = strlen(s) == 10 && s[4] == '-' && s[7] == '-';
        printf("%s -> %d\n", s, layout);
    }
    return 0;
}
