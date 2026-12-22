/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/page-ticket.c
 *
 * PURPOSE:
 *   Combine the beginning of a prefix group, a page offset and a visible row to find the original request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "prefix.h"
#include "pager.h"

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1},
//                  {"Ali Hassan", 4}, {"Aisha", 2}, {"Alison", 1}, {"Amir", 3}},
                 {"Arg Length", 4}, {"Agent", 2}, {"ArgOut", 1}, {"Axis", 3}},
        .used = 7
    };
    struct NameIndex index = {0};
    index_names(&desk, &index);
//     struct Range group = prefix_range(&desk, &index, "Al");
    struct Range group = prefix_range(&desk, &index, "Ar");
    struct Pager pages;
    begin_pages(&pages, group.end - group.first, 2);
    if (!next_page(&pages)) {
        puts("No second page.");
        return 0;
    }
    printf("Group starts at %zu\n", group.first);
    printf("Page begins %zu places later\n", pages.start);
    for (size_t i = 0; i < page_rows(&pages); ++i) {
        size_t position = group.first + pages.start + i;
        size_t row = index.positions[position];
        printf("Row %zu: ticket %zu, %s\n", i + 1, row + 1, desk.rows[row].name);
    }
    return 0;
}
