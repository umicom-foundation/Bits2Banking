/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/reception-search.c
 *
 * PURPOSE:
 *   Keep one checked index open while reading a sequence of complete caption requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk-guide.h"
#include "row.h"

static void answer(const struct DeskGuide *guide, const char *key)
{
    struct Matches hit = caption_range(guide->list, guide->book.count, key);
    if (hit.first == hit.stop) {
        puts("No matching page");
        return;
    }
    for (size_t i = hit.first; i < hit.stop; ++i) {
        size_t page = guide->list[i].page;
        const struct Picture *photo = &guide->book.items[page - 1];
        printf("%zu  %d  %s\n", page, photo->id, photo->title);
    }
}

int main(void)
{
    struct DeskGuide guide = {0};
    if (!open_guide("reception.csv", &guide)) {
        puts("Check the guide and available memory");
        return 1;
    }
    int failed = 0;
    for (;;) {
        struct Row input;
        struct DeskKey key;
        puts("Caption or Enter to finish");
        enum RowResult state = read_row(stdin, &input);
        if (state == ROW_END) break;
        if (state == ROW_ERROR) {
            puts("Input error");
            failed = 1;
            break;
        }
        if (state == ROW_OK && !input.text[0]) break;
        if (state != ROW_OK || !desk_key(input.text, &key)) {
            puts("Check the caption");
            continue;
        }
        answer(&guide, key.text);
    }
    close_guide(&guide);
    puts("Desk closed");
    return failed;
}
