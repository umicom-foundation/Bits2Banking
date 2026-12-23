/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/result-list.c
 *
 * PURPOSE:
 *   Keep count, capacity and ownership consistent when reserving or inserting records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "result-list.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

void release(struct list *list)
{
    free(list->rows);
    *list = (struct list){0};
}

size_t locate(const struct list *list, int position)
{
    for (size_t i = 0; i < list->count; ++i)
        if (list->rows[i].position == position)
            return i;
    return list->count;
}

int reserve(struct list *list, size_t needed)
{
    if (needed > 99)
        return 0;
    if (needed <= list->capacity)
        return 1;
    size_t next = list->capacity ? list->capacity : 1;
    while (next < needed)
        next = next > 99 / 2 ? 99 : next * 2;
    if (next > SIZE_MAX / sizeof *list->rows)
        return 0;
    struct result *p = realloc(list->rows, next * sizeof *p);
    if (!p)
        return 0;
    list->rows = p;
    list->capacity = next;
    return 1;
}

enum outcome insert(struct list *list, size_t at, struct result row)
{
    if (at > list->count || !valid_pair(row))
        return INVALID;
    if (locate(list, row.position) != list->count)
        return DUPLICATE;
    if (!reserve(list, list->count + 1))
        return NO_ROOM;
    /* Reserve first. All remaining operations affect owned storage
       and the incoming value was copied before any reallocation. */
    if (at < list->count)
        memmove(&list->rows[at + 1], &list->rows[at],
                (list->count - at) * sizeof row);
    list->rows[at] = row;
    ++list->count;
    return ADDED;
}
