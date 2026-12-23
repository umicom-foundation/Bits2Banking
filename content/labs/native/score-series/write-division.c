/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/write-division.c
 *
 * PURPOSE:
 *   Save a copy of the division and source label under an unused filename.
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
    struct listing src;
    struct mark mark;
    if (!read_listing("average-before.txt", &src) ||
        !capture(&src, "average.c", 10, &mark))
        return 2;
    int status = save_mark("division-new.txt", &mark);
    if (!status)
        puts("Saved division-new.txt");
    return status;
}
