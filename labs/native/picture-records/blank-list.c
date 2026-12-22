/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/blank-list.c
 *
 * PURPOSE:
 *   Distinguish a saved list with zero names from a list that could not be loaded.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "lift", 17) != CHANGED) return 1;
    /* Reuse the earlier heading-only list for the valid empty case.
       Keep the original pairing for the extra blank row exercise. */
#if 0
    const char *files[] = {"desk-studio.txt", "desk-empty.txt"};
#endif
    const char *files[] = {"desk-studio.txt", "no-stops.txt"};
    for (size_t i = 0; i < 2; ++i) {
        struct Report r = load_shelf(files[i], &s);
        printf("%s  %s  %zu\n", files[i], shelf_message(r.result), s.count);
    }
    return 0;
}
