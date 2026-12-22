/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-display.c
 *
 * PURPOSE:
 *   Read a practice file and check that its names are valid UTF-8 before passing them to a GTK label.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <glib.h>
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("search.txt", &desk)) {
        return 1;
    }
    printf("Requests: %zu\n", desk.used);
    for (size_t i = 0; i < desk.used; ++i) {
        if (!g_utf8_validate(desk.rows[i].name, -1, NULL)) {
            printf("Check the text encoding on line %zu.\n", 2 * i + 1);
            return 1;
        }
    }
    puts("All names are valid UTF-8.");
    return 0;
}
