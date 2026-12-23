/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/combine-names.c
 *
 * PURPOSE:
 *   Accept a repeated binding once and leave the destination untouched on failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "combine-names.h"

enum combine_result combine_names(const struct table *left, const struct table *right,
                                  size_t last, struct table *out)
{
    struct table draft = *left;
    for (size_t i = 0; i < right->count; ++i) {
        const struct label *item = &right->rows[i];
        size_t j = locate(&draft, item->name);
        if (j != draft.count) {
            if (draft.rows[j].line != item->line)
                return CONFLICT;
        } else if (!append_name(&draft, item->name, item->line, last)) {
            return NO_ROOM;
        }
    }
    *out = draft;
    return COMBINED;
}
