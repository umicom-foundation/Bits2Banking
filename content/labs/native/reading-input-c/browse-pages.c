/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/browse-pages.c
 *
 * PURPOSE:
 *   Keep one ordered group open while the reader chooses which page to see.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"
#include "prefix.h"
#include "pager.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    struct NameIndex index = {0};
    index_names(&desk, &index);
    char text[32];
    puts("First letters?");
    if (read_answer(stdin, text, sizeof text) != COMPLETE || !text[strspn(text, " \t")]) {
        puts("Enter the beginning of a name.");
        return 1;
    }
    struct Range group = prefix_range(&desk, &index, text);
    struct Pager pages;
    begin_pages(&pages, group.end - group.first, 2);
    if (!page_rows(&pages)) {
        puts("No matching names.");
        return 0;
    }
    for (;;) {
        printf("Page %zu of %zu\n", page_number(&pages), page_total(&pages));
        for (size_t i = 0; i < page_rows(&pages); ++i) {
            size_t row = index.positions[group.first + pages.start + i];
            printf("Ticket %zu: %s\n", row + 1, desk.rows[row].name);
        }
        puts("Next (n), previous (p), quit (q)?");
        char key[2];
        enum Answer result = read_answer(stdin, key, sizeof key);
        if (result == END_OF_INPUT || (result == COMPLETE && key[0] == 'q')) {
            return 0;
        }
        if (result == IO_FAILURE) {
            puts("Input failed.");
            return 1;
        }
        if (result == COMPLETE && key[0] == 'n') {
            if (!next_page(&pages)) {
                puts("Already on the last page.");
            }
        } else if (result == COMPLETE && key[0] == 'p') {
            if (!previous_page(&pages)) {
                puts("Already on the first page.");
            }
        } else {
            puts("Use one letter: n, p or q.");
        }
    }
}
