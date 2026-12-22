/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-guide.c
 *
 * PURPOSE:
 *   Build an independent lower-case index without rewriting a title or retaining a partial edition.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-guide.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

static struct Slip *prepare_slips(const struct Album *book)
{
    size_t n = book->count;
    if (n == 0 || n > SIZE_MAX / sizeof(struct Picture) ||
        n > SIZE_MAX / sizeof(struct Slip)) return NULL;
    struct Picture *copies = malloc(n * sizeof *copies);
    if (!copies) return NULL;
    for (size_t i = 0; i < n; ++i) {
        struct DeskKey key;
        if (!desk_key(book->items[i].title, &key)) {
            free(copies);
            return NULL;
        }
        copies[i].id = book->items[i].id;
        memcpy(copies[i].title, key.text, sizeof key.text);
    }
    /* Use the original page order when assigning page numbers. Sort
       only after making the keys that later searches will compare. */
    struct Slip *list = malloc(n * sizeof *list);
    if (list && !make_index(copies, n, list, n)) {
        free(list);
        list = NULL;
    }
    free(copies);
    return list;
}

int open_guide(const char *path, struct DeskGuide *guide)
{
    struct DeskGuide draft = {0};
    size_t line;
    if (!path || !guide || load_album(path, &draft.book, &line) != READ_OK)
        return 0;
    draft.list = prepare_slips(&draft.book);
    if (!draft.list) {
        release_album(&draft.book);
        return 0;
    }
    close_guide(guide);
    *guide = draft;
    return 1;
}

void close_guide(struct DeskGuide *guide)
{
    if (!guide) return;
    free(guide->list);
    guide->list = NULL;
    release_album(&guide->book);
}
