/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/label-rules.c
 *
 * PURPOSE:
 *   Check a proposed name against the lowercase alphabet and the byte limit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    const char *names[] = {"sum", "sum ", "Sum", "", "division", "calculate"};
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i)
        printf("[%s] %d\n", names[i], valid_name(names[i]));
    return 0;
}
