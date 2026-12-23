/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/listing.c
 *
 * PURPOSE:
 *   Load complete lines and report a position only for one exact match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "bounded.h"
#include <string.h>

int read_listing(const char *path, struct listing *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 0;
    struct listing draft = {0};
    char line[LINE_BYTES];
    enum line_state state;
    while ((state = read_line(in, line, sizeof line)) == LINE_OK) {
        if (draft.count == MAX_LINES)
            break;
        /* Both arrays have LINE_BYTES bytes. The reader supplied a
           terminated line, so the copy also fits in its destination. */
        memcpy(draft.text[draft.count++], line, strlen(line) + 1);
    }
    if (fclose(in) != 0 || state != LINE_END)
        return 0;
    *out = draft;
    return 1;
}

const char *line_at(const struct listing *src, size_t number)
{
    if (!number || number > src->count)
        return NULL;
    return src->text[number - 1];
}

enum search_result find_text(const struct listing *src, const char *key,
                             size_t *number)
{
    size_t found = 0;
    for (size_t i = 0; i < src->count; ++i) {
        if (strcmp(src->text[i], key))
            continue;
        if (found)
            return AMBIGUOUS;
        found = i + 1;
    }
    if (!found)
        return ABSENT;
    *number = found;
    return UNIQUE;
}
