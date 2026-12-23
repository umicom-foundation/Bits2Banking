/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/source-session.c
 *
 * PURPOSE:
 *   Save a selected statement in one invocation and find it in another version in a later invocation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mark-file.h"
#include "line-choice.h"
#include "jump-list.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    struct listing src;
    struct history h = {0};
    struct mark mark;
    size_t n;
    if (argc == 3 && !strcmp(argv[1], "save")) {
        if (!read_listing("average-before.txt", &src))
            return 2;
        if (!line_number(argv[2], src.count, &n) ||
            !jump_to(&h, src.count, n) ||
            !capture(&src, "average.c", selected(&h), &mark))
            return 1;
        int status = save_mark("session-new.txt", &mark);
        if (!status)
            printf("Saved line %zu\n", n);
        return status;
    }
    if (argc == 2 && !strcmp(argv[1], "open")) {
        if (!read_listing("average-after.txt", &src))
            return 2;
        int status = load_mark("session-new.txt", &mark);
        if (status)
            return status;
        if (!resolve_mark(&src, "average.c", &mark, &n) ||
            !jump_to(&h, src.count, n))
            return 1;
        printf("Opened %zu:%s\n", selected(&h), line_at(&src, n));
        return 0;
    }
    puts("Use save LINE or open");
    return 2;
}
