/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/edit-label.c
 *
 * PURPOSE:
 *   Preserve insertion order when changing or removing a name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "edit-label.h"
#include <string.h>

enum edit_result rename_label(struct table *t, const char *key, const char *name)
{
    size_t i = locate(t, key);
    if (i == t->count)
        return NOT_FOUND;
    if (!valid_name(name))
        return INVALID_NAME;
    if (!strcmp(key, name))
        return SAME_NAME;
    if (locate(t, name) != t->count)
        return TAKEN;
    /* The proposed name can be a substring of the existing one. */
    memmove(t->rows[i].name, name, strlen(name) + 1);
    return CHANGED;
}

int change_target(struct table *t, const char *key, size_t line, size_t last)
{
    size_t i = locate(t, key);
    if (i == t->count || !line || line > last)
        return 0;
    t->rows[i].line = line;
    return 1;
}

int erase_label(struct table *t, const char *key)
{
    size_t i = locate(t, key);
    if (i == t->count)
        return 0;
    /* Only occupied rows after the match must move. */
    size_t following = t->count - i - 1;
    if (following)
        memmove(&t->rows[i], &t->rows[i + 1], following * sizeof t->rows[0]);
    --t->count;
    return 1;
}
