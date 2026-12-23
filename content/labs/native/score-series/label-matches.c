/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/label-matches.c
 *
 * PURPOSE:
 *   Keep result order separate from storage order and recheck a selected pair.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "label-matches.h"
#include <string.h>

struct hits search_labels(const struct table *t, const char *key,
                          enum match_mode mode)
{
    struct hits found = {0};
    if (!valid_name(key) || t->count > NAME_LIMIT)
        return found;
    for (size_t i = 0; i < t->count; ++i) {
        const char *name = t->rows[i].name;
        int match = 0;
        switch (mode) {
        case WHOLE:  match = strcmp(name, key) == 0; break;
        case PREFIX: match = strncmp(name, key, strlen(key)) == 0; break;
        case INSIDE: match = strstr(name, key) != NULL; break;
        }
        /* Each input row contributes at most one independent copy. */
        if (match)
            found.items[found.count++] = t->rows[i];
    }
    return found;
}

const struct label *choice(const struct hits *h, size_t row)
{
    if (!row || row > h->count || row > NAME_LIMIT)
        return NULL;
    return &h->items[row - 1];
}

int still_listed(const struct table *t, const struct label *saved)
{
    if (!saved || t->count > NAME_LIMIT)
        return 0;
    size_t i = locate(t, saved->name);
    return i != t->count && t->rows[i].line == saved->line;
}
