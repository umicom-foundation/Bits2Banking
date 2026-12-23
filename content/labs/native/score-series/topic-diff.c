/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-diff.c
 *
 * PURPOSE:
 *   Compare unique numbered titles in both directions and check exact order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-diff.h"
#include <string.h>

struct changes compare_topics(const struct topics *expected, const struct topics *actual)
{
    struct changes result = {0};
    for (size_t i = 0; i < expected->count; ++i) {
        const struct topic *t = &expected->rows[i];
        const struct topic *hit = by_number(actual, t->number);
        if (!hit)
            ++result.missing;
        else if (strcmp(t->title, hit->title))
            ++result.changed;
    }
    /* A scan over expected rows alone cannot see unexpected numbers. */
    for (size_t i = 0; i < actual->count; ++i)
        if (!by_number(expected, actual->rows[i].number))
            ++result.extra;
    return result;
}

int same_content(struct changes d)
{
    return !d.missing && !d.extra && !d.changed;
}

int same_sequence(const struct topics *a, const struct topics *b)
{
    if (a->count != b->count)
        return 0;
    for (size_t i = 0; i < a->count; ++i)
        if (a->rows[i].number != b->rows[i].number ||
            strcmp(a->rows[i].title, b->rows[i].title))
            return 0;
    return 1;
}
