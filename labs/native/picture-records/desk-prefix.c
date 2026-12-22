/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-prefix.c
 *
 * PURPOSE:
 *   Start at the lower bound and include every consecutive title with a matching prefix.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-guide.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct DeskKey key;
    if (argc != 2 || !desk_key(argv[1], &key)) return 1;
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) return 1;
    size_t n = guide.book.count;
    size_t length = strlen(key.text);
    size_t first = caption_range(guide.list, n, key.text).first;
    size_t i = first;
    while (i < n &&
           strncmp(guide.list[i].picture.title, key.text, length) == 0) {
        size_t page = guide.list[i].page;
        printf("%zu  %s\n", page, guide.book.items[page - 1].title);
        ++i;
    }
    printf("Starts with %s  %zu\n", key.text, i - first);
    close_guide(&guide);
    return 0;
}
