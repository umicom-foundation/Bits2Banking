/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/page-cases.c
 *
 * PURPOSE:
 *   Check all sixteen source and destination pairs against an independently constructed order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "placement.h"
#include <string.h>

static int matches(const struct Sheet *first, const struct Sheet *trial,
                   size_t from, size_t to)
{
    if (trial->count != first->count) return 0;
    size_t next = 0;
    for (size_t i = 0; i < first->count; ++i) {
        size_t want;
        if (i == to) {
            want = from;
        } else {
            if (next == from) ++next;
            want = next++;
        }
        const struct Picture *a = &first->items[want];
        const struct Picture *b = &trial->items[i];
        if (a->id != b->id || strcmp(a->title, b->title) != 0)
            return 0;
    }
    return 1;
}

int main(void)
{
    struct Sheet first;
    if (load_csv_sheet("walk.csv", &first) != 0) return 1;
    size_t tried = 0, wrong = 0;
    for (size_t from = 0; from < first.count; ++from) {
        for (size_t to = 0; to < first.count; ++to) {
            struct Sheet trial = first;
            int id = first.items[from].id;
            enum Placement want = from == to ? IN_PLACE : MOVED;
            enum Placement got = place_picture(&trial, id, to + 1);
            ++tried;
            if (want != got || !matches(&first, &trial, from, to)) {
                printf("Check ID %d on page %zu\n", id, to + 1);
                ++wrong;
            }
        }
    }
    printf("%zu requests, %zu differences\n", tried, wrong);
    return wrong != 0;
}
