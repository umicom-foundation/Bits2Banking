/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/additions.c
 *
 * PURPOSE:
 *   Check membership and uniqueness before replacing the selected keyword list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "additions.h"
#include "bounded.h"

struct report load_words(const char *path, struct selection *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return (struct report){FILE_ERROR, 0, 0};
    struct selection draft = {0};
    struct report result = {READY, 0, 0};
    char word[32];
    size_t line = 0;
    for (;;) {
        enum line_state state = read_line(in, word, sizeof word);
        if (state == LINE_END)
            break;
        ++line;
        if (state != LINE_OK) {
            result = (struct report){state == LINE_ERROR ? FILE_ERROR : BAD_WORD,
                                     line, 0};
            break;
        }
        size_t index = word_index(c11, WORDS_11, word);
        if (index == WORDS_11 || word_index(c99, WORDS_99, word) < WORDS_99) {
            result = (struct report){BAD_WORD, line, 0};
            break;
        }
        size_t i = 0;
        while (i < draft.count && draft.index[i] != index)
            ++i;
        if (i < draft.count) {
            result = (struct report){REPEATED, line, i + 1};
            break;
        }
        if (draft.count == ADDITIONS) {
            result = (struct report){BAD_WORD, line, 0};
            break;
        }
        draft.index[draft.count++] = index;
    }
    if (fclose(in) != 0)
        return (struct report){FILE_ERROR, 0, 0};
    if (result.problem == READY && draft.count != ADDITIONS)
        return (struct report){INCOMPLETE, line, 0};
    /* Retain the previous selection until every line is accounted for. */
    if (result.problem == READY)
        *out = draft;
    return result;
}
