/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/printed-index.c
 *
 * PURPOSE:
 *   Print each caption once and stop an incomplete report on the first write error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "printed-index.h"
#include <string.h>

static int print_pages(FILE *out, const struct Slip *list,
                       size_t first, size_t stop)
{
    for (size_t start = first; start < stop; ) {
        size_t last = start;
        /* The guide orders pages within a heading. Stay inside this
           heading even if the next one begins on the following page. */
        while (last + 1 < stop &&
               list[last + 1].page - list[last].page == 1)
            ++last;
        if (start != first && fputs(", ", out) == EOF) return 0;
        if (fprintf(out, "%zu", list[start].page) < 0) return 0;
        if (last != start && fprintf(out, "-%zu", list[last].page) < 0)
            return 0;
        start = last + 1;
    }
    return fputc('\n', out) != EOF;
}

int print_index(FILE *out, const struct DeskGuide *guide)
{
    const struct Slip *list = guide->list;
    size_t count = guide->book.count;
    for (size_t i = 0; i < count; ) {
        size_t stop = i + 1;
        const char *key = list[i].picture.title;
        while (stop < count && strcmp(list[stop].picture.title, key) == 0)
            ++stop;
        const char *title = guide->book.items[list[i].page - 1].title;
        if (fprintf(out, "%s  ", title) < 0 ||
            !print_pages(out, list, i, stop)) return 0;
        i = stop;
    }
    return 1;
}
