/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/open-division.c
 *
 * PURPOSE:
 *   Resolve a stored statement in a specified copy of the average program.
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

int main(int argc, char **argv)
{
    struct listing src;
    struct mark mark;
    if (argc != 3 || !read_listing(argv[1], &src))
        return 2;
    int status = load_mark(argv[2], &mark);
    if (status)
        return status;
    size_t number;
    if (!resolve_mark(&src, "average.c", &mark, &number))
        return 1;
    printf("%zu:%s\n", number, line_at(&src, number));
    return 0;
}
