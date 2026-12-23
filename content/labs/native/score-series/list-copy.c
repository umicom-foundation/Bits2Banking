/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-copy.c
 *
 * PURPOSE:
 *   Avoid shared ownership of a heap array and commit a pair of rows only after both fit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "list-copy.h"

int duplicate_list(const struct list *source, struct list *out)
{
    struct list draft = {0};
    if (!reserve(&draft, source->count))
        return 0;
    for (size_t i = 0; i < source->count; ++i)
        draft.rows[i] = source->rows[i];
    draft.count = source->count;
    release(out);
    *out = draft;
    return 1;
}

int add_two(struct list *list, struct result first, struct result second)
{
    struct list draft = {0};
    if (!duplicate_list(list, &draft))
        return 0;
    if (insert(&draft, draft.count, first) != ADDED ||
        insert(&draft, draft.count, second) != ADDED) {
        release(&draft);
        return 0;
    }
    release(list);
    *list = draft;
    return 1;
}
