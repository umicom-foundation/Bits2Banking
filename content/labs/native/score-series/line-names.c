/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-names.c
 *
 * PURPOSE:
 *   Check spelling, uniqueness and bounds before publishing a new entry.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include <string.h>

int valid_name(const char *text)
{
    if (!text[0])
        return 0;
    for (size_t i = 0; text[i]; ++i)
        if (i >= NAME_BYTES - 1 || !strchr("abcdefghijklmnopqrstuvwxyz", text[i]))
            return 0;
    return 1;
}

size_t locate(const struct table *t, const char *key)
{
    for (size_t i = 0; i < t->count; ++i)
        if (!strcmp(t->rows[i].name, key))
            return i;
    return t->count;
}

int append_name(struct table *t, const char *key, size_t line, size_t last)
{
    if (t->count >= NAME_LIMIT || !line || line > last ||
        !valid_name(key) || locate(t, key) != t->count)
        return 0;
    /* Check the whole request before changing any occupied row. */
    struct label item = {0};
    memcpy(item.name, key, strlen(key) + 1);
    item.line = line;
    t->rows[t->count++] = item;
    return 1;
}
