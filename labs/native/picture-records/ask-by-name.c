/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ask-by-name.c
 *
 * PURPOSE:
 *   Record a visit only after a successful name and photo lookup.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-view.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    struct Trail trail = {0};
    struct Album book = {0};
    size_t line;
    if (add_mark(&s, "arrival", 12) != CHANGED) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&trail, 21);

    const char *names[] = {"arrival", "office"};
    for (size_t i = 0; i < 2; ++i) {
        struct PhotoMark hit;
        enum Opening r = open_named(&s, &book, &trail, names[i], &hit);
        printf("%s  %s  Visits %zu\n", names[i], open_message(r), trail.count);
    }
    if (go_back(&trail)) printf("Back to %d\n", on_screen(&trail));
    release_album(&book);
    return 0;
}
