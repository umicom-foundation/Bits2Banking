/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/query.c
 *
 * PURPOSE:
 *   Check a search request and select matching pictures without changing the sheet.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "query.h"
#include <ctype.h>
#include <string.h>

static int picture_id(const char *text)
{
    if (*text < '1' || *text > '9') {
        return 0;
    }
    int result = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        if (i == 3 || text[i] < '0' || text[i] > '9') {
            return 0;
        }
        result = result * 10 + (text[i] - '0');
    }
    return result;
}

static int contains_wording(const char *title, const char *term)
{
    if (term[0] == '\0') {
        return 0;
    }
    for (size_t start = 0; title[start] != '\0'; ++start) {
        size_t i = 0;
        while (term[i] != '\0' && title[start + i] != '\0' &&
               tolower((unsigned char)title[start + i]) ==
               tolower((unsigned char)term[i])) {
            ++i;
        }
        if (term[i] == '\0') {
            return 1;
        }
    }
    return 0;
}

int make_query(const char *mode, const char *value, struct Query *out)
{
    struct Query next = {0};
    if (strcmp(mode, "id") == 0) {
        next.mode = BY_ID;
        next.id = picture_id(value);
        if (next.id == 0) {
            return 0;
        }
    } else {
        if (strcmp(mode, "title") == 0) {
            next.mode = EXACT_TITLE;
        } else if (strcmp(mode, "contains") == 0) {
            next.mode = CONTAINS;
        } else {
            return 0;
        }
        size_t n = strlen(value);
        if (n == 0 || n >= sizeof next.text || value[0] == ' ' ||
            value[n - 1] == ' ') {
            return 0;
        }
        for (size_t i = 0; i < n; ++i) {
            unsigned char byte = (unsigned char)value[i];
            if (byte < 32 || byte > 126) {
                return 0;
            }
        }
        memcpy(next.text, value, n + 1);
    }
    *out = next;
    return 1;
}

enum SearchStatus select_pictures(const struct Sheet *sheet,
                                  const struct Query *query,
                                  struct Matches *out)
{
    /* Each picture supplies at most one position, in the original order. */
    struct Matches hits = {0};
    for (size_t i = 0; i < sheet->count; ++i) {
        const struct Picture *item = &sheet->items[i];
        int keep = 0;
        switch (query->mode) {
        case BY_ID: keep = item->id == query->id; break;
        case EXACT_TITLE: keep = strcmp(item->title, query->text) == 0; break;
        case CONTAINS: keep = contains_wording(item->title, query->text); break;
        }
        if (keep) {
            hits.index[hits.count++] = i;
        }
    }
    *out = hits;
    return hits.count == 0 ? NO_MATCH : FOUND;
}
