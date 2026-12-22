/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/refresh.c
 *
 * PURPOSE:
 *   Keep the current requests while checking both the file structure and the names for display.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <glib.h>
#include "refresh.h"

size_t invalid_name_line(const struct Desk *draft)
{
    for (size_t i = 0; i < draft->used; ++i) {
        if (!g_utf8_validate(draft->rows[i].name, -1, NULL)) {
            return 2 * i + 1;
        }
    }
    return 0;
}

int refresh_desk(const char *path, struct Desk *current)
{
    /* A complete list may still contain text GTK cannot display.
       Stage the read here so neither check can affect the old desk. */
    struct Desk draft = {0};
    if (!load_desk(path, &draft)) {
        return 0;
    }
    size_t line = invalid_name_line(&draft);
    if (line != 0) {
        fprintf(stderr, "Check UTF-8 on line %zu.\n", line);
        return 0;
    }
    *current = draft;
    return 1;
}
