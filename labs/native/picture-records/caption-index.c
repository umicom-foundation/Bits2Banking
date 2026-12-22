/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/caption-index.c
 *
 * PURPOSE:
 *   Order a separate list of captions by title and printed page, including repeated captions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "caption-index.h"
#include <stdlib.h>
#include <string.h>

static int compare_slips(const void *first, const void *second)
{
    const struct Slip *left = first;
    const struct Slip *right = second;
    int order = strcmp(left->picture.title, right->picture.title);
    if (order != 0) return order;

    /* Equal titles still need a repeatable order. Compare page numbers
       directly so unsigned subtraction cannot wrap. */
    if (left->page < right->page) return -1;
    if (left->page > right->page) return 1;
    return 0;
}

int make_index(const struct Picture *items, size_t count,
               struct Slip *list, size_t capacity)
{
    if (count > capacity || (count && (!items || !list))) return 0;
    for (size_t i = 0; i < count; ++i) {
        list[i].picture = items[i];
        list[i].page = i + 1;
    }
    if (count > 1)
        qsort(list, count, sizeof list[0], compare_slips);
    return 1;
}
