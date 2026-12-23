/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/resume-check.c
 *
 * PURPOSE:
 *   Keep the selected line when the saved prompt is absent from a shorter program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mark-file.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct history h = {0};
    struct mark mark;
    if (!read_listing("without-prompt.txt", &src) ||
        !jump_to(&h, src.count, 6))
        return 2;
    int status = load_mark("prompt-mark.txt", &mark);
    if (status)
        return status;
    size_t n;
    int moved = resolve_mark(&src, "average.c", &mark, &n) &&
                jump_to(&h, src.count, n);
    printf("Moved: %d\nCurrent: %zu\n", moved, selected(&h));
    return moved || selected(&h) != 6;
}
