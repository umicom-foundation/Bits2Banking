/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/source-mark.c
 *
 * PURPOSE:
 *   Use the source label and one unique nonempty line to resolve a mark.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "source-mark.h"
#include <string.h>

int capture(const struct listing *src, const char *file, size_t number,
            struct mark *out)
{
    const char *line = line_at(src, number);
    if (!line || !*line || !*file || strlen(file) >= LINE_BYTES ||
        strpbrk(file, "\r\n"))
        return 0;
    struct mark draft = {0};
    memcpy(draft.file, file, strlen(file) + 1);
    memcpy(draft.text, line, strlen(line) + 1);
    *out = draft;
    return 1;
}

int resolve_mark(const struct listing *src, const char *file,
                 const struct mark *mark, size_t *number)
{
    return *mark->file && *mark->text && !strcmp(file, mark->file) &&
           find_text(src, mark->text, number) == UNIQUE;
}
