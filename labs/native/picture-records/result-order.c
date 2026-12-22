/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/result-order.c
 *
 * PURPOSE:
 *   Keep each name, photo number and highlight together while changing the menu.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "result-order.h"
#include <string.h>

void by_label(struct Results *menu)
{
    /* Insert each row into the already ordered section to its left. */
    for (size_t i = 1; i < menu->count; ++i) {
        struct Choice next = menu->row[i];
        size_t j = i;
        while (j && strcmp(menu->row[j - 1].mark.name, next.mark.name) > 0) {
            menu->row[j] = menu->row[j - 1];
            --j;
        }
        menu->row[j] = next;
    }
}

void exact_first(struct Results *menu)
{
    for (size_t i = 1; i < menu->count; ++i) {
        if (strcmp(menu->row[i].mark.name, menu->part) == 0) {
            struct Choice match = menu->row[i];
            /* The first i rows move right by one place. They overlap. */
            memmove(&menu->row[1], &menu->row[0], i * sizeof match);
            menu->row[0] = match;
            return;
        }
    }
}

size_t available_only(struct Results *menu, const struct Album *guide)
{
    size_t kept = 0;
    for (size_t i = 0; i < menu->count; ++i) {
        if (album_find(guide, menu->row[i].mark.photo))
            menu->row[kept++] = menu->row[i];
    }
    size_t missing = menu->count - kept;
    menu->count = kept;
    return missing;
}
