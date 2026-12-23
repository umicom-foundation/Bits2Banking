/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-position.c
 *
 * PURPOSE:
 *   Recover the source row of a successful lookup in the same array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics list;
    size_t bad;
    int status = load_topics("loop-outline.txt", &list, &bad);
    if (status)
        return status;
    const struct topic *hit = by_number(&list, 50);
    if (!hit)
        return 1;
    ptrdiff_t index = hit - list.rows;
    printf("Lesson %d\nIndex %td\nFile row %td\n", hit->number, index, index + 1);
    return 0;
}
