/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-choice.c
 *
 * PURPOSE:
 *   Check all digits and every requested line before accepting a sequence.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-choice.h"
#include "bounded.h"

int line_number(const char *s, size_t limit, size_t *out)
{
    size_t n = 0;
    if (!*s)
        return 0;
    for (; *s; ++s) {
        if (*s < '0' || *s > '9')
            return 0;
        size_t digit = (size_t)(*s - '0');
        if (digit > limit || n > (limit - digit) / 10)
            return 0;
        n = n * 10 + digit;
    }
    if (!n)
        return 0;
    *out = n;
    return 1;
}

/* Return 0 for a complete sequence, 1 for invalid input and 2 for
   stream errors. An offending row number is one-based. */
int read_choices(const char *path, size_t limit, struct choices *out,
                 size_t *bad)
{
    *bad = 0;
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct choices draft = {0};
    char text[32];
    int status = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            status = 2;
            break;
        }
        if (state != LINE_OK || draft.count == CHOICES ||
            !line_number(text, limit, &draft.line[draft.count])) {
            *bad = draft.count + 1;
            status = 1;
            break;
        }
        ++draft.count;
    }
    if (fclose(in))
        return 2;
    if (!status && !draft.count)
        status = 1;
    if (!status)
        *out = draft;
    return status;
}
