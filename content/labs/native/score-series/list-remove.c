/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-remove.c
 *
 * PURPOSE:
 *   Close a gap using an overlapping move of the records that follow it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "list-remove.h"
#include <string.h>

int take_out(struct list *list, size_t index, struct result *removed)
{
    if (index >= list->count)
        return 0;
    *removed = list->rows[index];
    size_t tail = list->count - index - 1;
    if (tail)
        memmove(&list->rows[index], &list->rows[index + 1],
                tail * sizeof *list->rows);
    --list->count;
    return 1;
}
