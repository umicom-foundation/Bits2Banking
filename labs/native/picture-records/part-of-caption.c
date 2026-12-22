/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/part-of-caption.c
 *
 * PURPOSE:
 *   Find a short sequence of letters inside any caption and keep the guide in page order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "desk-key.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct DeskKey part;
    if (argc != 2 || !desk_key(argv[1], &part)) return 1;
    struct Album book = {0};
    size_t line;
    if (load_album("reception.csv", &book, &line) != READ_OK) return 1;
    size_t count = 0;
    for (size_t i = 0; i < book.count; ++i) {
        struct DeskKey title;
        if (!desk_key(book.items[i].title, &title)) {
            release_album(&book);
            return 1;
        }
        const char *start = strstr(title.text, part.text);
        if (start) {
            printf("Page %zu  offset %td\n", i + 1, start - title.text);
            ++count;
        }
    }
    printf("Pages %zu\n", count);
    release_album(&book);
    return 0;
}
