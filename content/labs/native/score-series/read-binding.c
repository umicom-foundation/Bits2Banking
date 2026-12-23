/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-binding.c
 *
 * PURPOSE:
 *   Reject malformed or oversized fields before updating the caller's entry.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "read-binding.h"
#include "line-choice.h"
#include <string.h>

int parse_binding(const char *text, size_t last, struct label *out)
{
    const char *eq = strchr(text, '=');
    if (!eq || eq == text || (size_t)(eq - text) >= NAME_BYTES)
        return 0;
    struct label draft = {0};
    memcpy(draft.name, text, (size_t)(eq - text));
    /* Only digits may follow the separator. A second '=' fails here too. */
    if (!valid_name(draft.name) || strlen(eq + 1) > 2 ||
        !line_number(eq + 1, last, &draft.line))
        return 0;
    *out = draft;
    return 1;
}
