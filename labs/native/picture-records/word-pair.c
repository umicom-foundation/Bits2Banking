/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/word-pair.c
 *
 * PURPOSE:
 *   Keep the original request intact and compare whole names from the two word searches.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "word-pair.h"
#include <string.h>

static int includes_name(const struct Results *set, const char *name)
{
    for (size_t i = 0; i < set->count; ++i)
        if (strcmp(set->row[i].mark.name, name) == 0) return 1;
    return 0;
}

enum PairReply match_pair(const struct Shelf *desk, const char *line,
                          struct Results *out)
{
    char words[NAME_LIMIT + 1];
    enum FindReply r = prepare_part(line, words);
    *out = (struct Results){0};
    if (r == NEED_TEXT) return NEED_TWO;
    if (r != SEARCHED) return CHECK_SPELLING;
    char *gap = strchr(words, ' ');
    if (!gap || strchr(gap + 1, ' ')) return NEED_TWO;
    *gap = '\0';
    const char *next = gap + 1;
    if (strcmp(words, next) == 0) return SAME_WORD;

    struct Results first, second;
    if (find_labels(desk, words, WHOLE_WORD, &first) != SEARCHED ||
        find_labels(desk, next, WHOLE_WORD, &second) != SEARCHED)
        return CHECK_SPELLING;

    /* One shelf can contain two labels for one picture. Compare the
       labels and retain the offset belonging to the first typed word. */
    memcpy(out->part, first.part, sizeof out->part);
    for (size_t i = 0; i < first.count; ++i) {
        const struct Choice *row = &first.row[i];
        if (includes_name(&second, row->mark.name))
            out->row[out->count++] = *row;
    }
    return PAIR_READY;
}

const char *pair_reply(enum PairReply r)
{
    switch (r) {
    case PAIR_READY:     return "Ready";
    case CHECK_SPELLING: return "Use letters, digits and spaces. Limit 12";
    case NEED_TWO:       return "Type two words";
    case SAME_WORD:      return "Use two different words";
    }
    return "Check request";
}
