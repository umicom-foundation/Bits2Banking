/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/three-modes.c
 *
 * PURPOSE:
 *   Compare three search rules on the same saved labels.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

static void show(const struct Shelf *s, const char *part, enum Scope mode)
{
    struct Results results;
    enum FindReply r = find_labels(s, part, mode, &results);
    if (r == SEARCHED) print_results(&results);
    else puts(find_reply(r));
}

int main(void)
{
    struct Shelf s = {0};
    if (load_shelf("lift-names.txt", &s).result != SHELF_OK) return 1;
    puts("Starts with lift");
    show(&s, "lift", AT_START);
    puts("Contains ift");
    show(&s, "ift", ANYWHERE);
    puts("Word ift");
    show(&s, "ift", WHOLE_WORD);
    return 0;
}
