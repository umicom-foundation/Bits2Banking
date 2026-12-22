/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/swapped-numbers.c
 *
 * PURPOSE:
 *   Compare two real captions with the subject of each photograph.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct Sleeves list;
    const char *problem = load_sleeves("swapped-numbers.txt", &list);
    if (problem || list.count != 4) {
        puts(problem ? problem : "Expected four sleeves");
        return 1;
    }
    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    size_t positions[] = {0, 2};
    for (size_t i = 0; i < 2; ++i) {
        const struct Sleeve *s = &list.items[positions[i]];
        const struct Picture *p = album_find(&book, s->number);
        printf("%c  %d  %s\n", s->shot.camera, s->number,
               p ? p->title : "No picture");
    }
    release_album(&book);
    return 0;
}
