/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-command.c
 *
 * PURPOSE:
 *   Keep typed names apart from Back, Forward and direct photograph requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-command.h"
#include "browse-photo.h"
#include <stdio.h>
#include <string.h>

void desk_command(const struct Album *book, struct Shelf *s,
                  struct Trail *trail, const char *text)
{
    if (strcmp(text, "?") == 0) {
        list_marks(s);
        return;
    }
    if (text[0] == '+') {
        int id = on_screen(trail);
        if (!id) puts("Choose a photo first");
        else puts(change_message(add_mark(s, text + 1, id)));
        return;
    }

    /* Print a page only if the request produced a new, valid result. */
    struct PhotoMark hit;
    if (text[0] == '@') {
        enum Opening r = open_named(s, book, trail, text + 1, &hit);
        if (r != OPENED_NAME) {
            puts(open_message(r));
            return;
        }
    } else {
        enum BrowseResult r = browse(book, trail, text, &hit);
        if (r != SHOWN) {
            puts(browse_message(r));
            return;
        }
    }
    printf("Page %zu  %s\n", hit.page, hit.photo.title);
}
