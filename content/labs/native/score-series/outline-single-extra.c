/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-single-extra.c
 *
 * PURPOSE:
 *   Locate a unique extra title by comparing the lines before and after it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-insert.h"
#include <stdio.h>

int main(void)
{
    const char *a[] = {"41. The while Loop", "42. The for Loop", "50. The switch Statement"};
    const char *b[] = {"41. The while Loop", "42. The for Loop",
                       "43. Nested loops", "50. The switch Statement"};
    struct positions pos = extra_line(a, 3, b, 4);
    if (!pos.first || pos.first != pos.last)
        return 1;
    printf("Row %zu\n%s\n", pos.first, b[pos.first - 1]);
    return 0;
}
