/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-subscript.c
 *
 * PURPOSE:
 *   Check a one-based line number before converting it to an array index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    size_t requests[] = {0, 1, 10, 13, 14};
    size_t count = 13;
    for (size_t i = 0; i < sizeof requests / sizeof requests[0]; ++i) {
        size_t line = requests[i];
        if (line == 0 || line > count)
            printf("%zu outside\n", line);
        else
            printf("%zu -> %zu\n", line, line - 1);
    }
    return 0;
}
