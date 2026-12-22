/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/find-by-label.c
 *
 * PURPOSE:
 *   Join a bookmark search to a separate lookup in a photograph collection.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

static void open_name(const struct Shelf *s, const struct Album *book,
                      const char *name)
{
    size_t i = position_of(s, name);
    if (i == s->count) {
        printf("%s  Unknown name\n", name);
        return;
    }
    struct PhotoMark hit;
    int id = s->card[i].photo;
    if (locate_print(book, id, &hit))
        printf("%s  Page %zu  %s\n", name, hit.page, hit.photo.title);
    else
        printf("%s  Photo %d missing\n", name, id);
}

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "window", 17) != CHANGED ||
        add_mark(&shelf, "arrival", 12) != CHANGED) return 1;
    struct Album book = {0};
    size_t line;
    const char *files[] = {"revised.csv", "pocket-guide.csv"};
    for (size_t i = 0; i < 2; ++i) {
        if (load_album(files[i], &book, &line) != READ_OK) {
            puts("Check the guide");
            release_album(&book);
            return 1;
        }
        puts(files[i]);
        open_name(&shelf, &book, "window");
        open_name(&shelf, &book, "arrival");
        open_name(&shelf, &book, "office");
    }
    release_album(&book);
    return 0;
}
