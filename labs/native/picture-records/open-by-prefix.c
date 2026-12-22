/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/open-by-prefix.c
 *
 * PURPOSE:
 *   Use a prefix to distinguish a bookmark request from a navigation command.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "browse-photo.h"
#include "shelf-view.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Trail visits = {0};
    struct Shelf s = {0};
    size_t line;
    if (add_mark(&s, "b", 17) != CHANGED) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    visit(&visits, 12);
    const char *keys[] = {"@b", "b", "f"};
    for (size_t i = 0; i < 3; ++i) {
        const char *text = keys[i];
        struct PhotoMark hit;
        int shown;
        if (text[0] == '@')
            shown = open_named(&s, &book, &visits, text + 1, &hit) == OPENED_NAME;
        else
            shown = browse(&book, &visits, text, &hit) == SHOWN;
        if (shown) printf("%s  %s\n", text, hit.photo.title);
        else puts("Cannot show picture");
    }
    release_album(&book);
    return 0;
}
