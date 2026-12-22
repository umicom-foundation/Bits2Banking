/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/approved-wording.c
 *
 * PURPOSE:
 *   Distinguish an absent photo from an exact wording difference.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include <stdio.h>
#include <string.h>

static void compare(const struct Album *book, int id, const char *approved)
{
    const struct Picture *p = album_find(book, id);
    if (!p)
        printf("%d  No picture\n", id);
    else if (strcmp(p->title, approved) == 0)
        printf("%d  Agreed\n", id);
    else
        printf("%d  Guide [%s]  Note [%s]\n", id, p->title, approved);
}

int main(void)
{
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    compare(&book, 30, "Lift");
    compare(&book, 44, "Lift");
    compare(&book, 99, "Lift");
    release_album(&book);
    return 0;
}
