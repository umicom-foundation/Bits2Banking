/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-list.c
 *
 * PURPOSE:
 *   Look up course entries by lesson number and reject repeated numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-list.h"
#include <string.h>

/* Four entries from the C outline. Gaps are intentional. */
const struct topics outline = {
    {{41, "The while Loop"}, {42, "The for Loop"},
     {43, "Nested loops"}, {50, "The switch Statement"}}, 4
};

const struct topic *by_number(const struct topics *list, int number)
{
    for (size_t i = 0; i < list->count; ++i)
        if (list->rows[i].number == number)
            return &list->rows[i];
    return NULL;
}

int append_topic(struct topics *list, struct topic item)
{
    if (list->count >= TOPIC_LIMIT || item.number < 1 || item.number > 120 ||
        !item.title[0] || !memchr(item.title, '\0', sizeof item.title) ||
        by_number(list, item.number))
        return 0;
    list->rows[list->count++] = item;
    return 1;
}
