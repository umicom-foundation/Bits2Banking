/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-index.c
 *
 * PURPOSE:
 *   Allocate one slip for every active record and check every printed page.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "caption-index.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int print_index(const struct Album *book)
{
    size_t n = book->count;
    if (!n || n > SIZE_MAX / sizeof(struct Slip)) return 0;
    struct Slip *list = malloc(n * sizeof *list);
    if (!list) return 0;

    int ok = make_index(book->items, n, list, n);
    for (size_t i = 0; ok && i < n; ++i) {
        size_t page = list[i].page;
        if (page < 1 || page > n) {
            ok = 0;
        } else {
            const struct Picture *photo = &book->items[page - 1];
            ok = photo->id == list[i].picture.id &&
                 strcmp(photo->title, list[i].picture.title) == 0;
        }
    }
    if (ok) {
        for (size_t i = 0; i < n; ++i)
            printf("%s  %zu\n", list[i].picture.title, list[i].page);
    }
    free(list);
    return ok;
}

int main(int argc, char *argv[])
{
    struct Album book = {0};
    size_t line;
    if (argc != 2) {
        puts("Supply the guide filename");
        return 1;
    }
    enum AlbumRead result = load_album(argv[1], &book, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        if (line) printf("Line %zu\n", line);
        return 1;
    }
    int ok = print_index(&book);
    release_album(&book);
    if (!ok) puts("Check the index and available memory");
    return !ok;
}
