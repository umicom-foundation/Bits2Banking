/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/reject-extra.c
 *
 * PURPOSE:
 *   Check a complete mark and a copy with a third line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mark-file.h"
#include <stdio.h>

int main(void)
{
    struct mark mark;
    int a = load_mark("division-mark.txt", &mark);
    int b = load_mark("extra-mark.txt", &mark);
    printf("Two lines: %d\nThree lines: %d\n", a, b);
    return a != 0 || b != 1;
}
