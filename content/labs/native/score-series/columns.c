/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/columns.c
 *
 * PURPOSE:
 *   Parse two single-line fields and write a consistent CSV representation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "columns.h"
#include <string.h>

/* Stop at the next delimiter without consuming it. Retain the
   distinction between an empty field and a missing separator. */
static int field(const char **cursor, char *out, size_t capacity)
{
    const char *p = *cursor;
    int quoted = *p == '"';
    size_t n = 0;
    if (quoted)
        ++p;
    for (;;) {
        if (!quoted && (!*p || *p == ','))
            break;
        if (!*p || *p == '\n' || *p == '\r')
            return 0;
        if (*p == '"') {
            if (!quoted)
                return 0;
            ++p;
            if (*p != '"') {
                if (*p && *p != ',')
                    return 0;
                break;
            }
        }
        if (n + 1 >= capacity)
            return 0;
        out[n++] = *p++;
    }
    out[n] = '\0';
    *cursor = p;
    return 1;
}

int csv_result(const char *line, struct result *out)
{
    char position[2], score[4], text[7];
    if (!field(&line, position, sizeof position) || *line != ',')
        return 0;
    ++line;
    if (!field(&line, score, sizeof score) || *line)
        return 0;
    /* The two buffers limit the data to one and three bytes.
       Reuse the same position and score rules as the plain reader. */
    int n = snprintf(text, sizeof text, "%s: %s", position, score);
    return n >= 0 && (size_t)n < sizeof text && accept(text, out);
}

int write_csv(const struct table *t, FILE *out)
{
    if (fputs("position,score\r\n", out) == EOF)
        return 0;
    for (int i = 0; i < t->count; ++i)
        if (fprintf(out, "%d,%d\r\n", t->rows[i].position,
                    t->rows[i].score) < 0)
            return 0;
    return 1;
}
