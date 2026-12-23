/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/view-by-fragment.c
 *
 * PURPOSE:
 *   Search saved names, select a numbered result and print its source line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "listing.h"
#include "line-choice.h"
#include "name-file.h"
#include "search-key.h"
#include "label-matches.h"

int main(void)
{
    struct listing src;
    struct table names;
    size_t bad;
    if (!read_listing(ORIGINAL_LISTING, &src)) {
        puts("Check average-before.txt");
        return 2;
    }
    int status = load_names("statement-names.txt", src.count, &names, &bad);
    if (status) {
        if (status == 1)
            printf("Check row %zu\n", bad);
        else
            puts("Cannot read statement-names.txt");
        return status;
    }
    struct hits h = {0};
    char text[32], key[NAME_BYTES];
    puts("/letters  #row  line  q");
    for (;;) {
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END)
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_BAD) {
            h.count = 0;
            puts("Invalid line");
            continue;
        }
        if (text[0] == 'q' && text[1] == '\0')
            return 0;
        if (text[0] == '/') {
            h.count = 0;
            if (!search_key(text + 1, key)) {
                puts("Invalid term");
                continue;
            }
            h = search_labels(&names, key, INSIDE);
            if (!h.count)
                puts("No match");
            for (size_t i = 0; i < h.count; ++i)
                printf("%zu  %s  %zu\n", i + 1, h.items[i].name, h.items[i].line);
            continue;
        }
        size_t n;
        if (text[0] == '#') {
            if (!line_number(text + 1, h.count, &n)) {
                puts("Invalid row");
                continue;
            }
            const struct label *p = choice(&h, n);
            if (!still_listed(&names, p))
                return 1;
            n = p->line;
        } else if (!line_number(text, src.count, &n)) {
            puts("Invalid command");
            continue;
        }
        const char *line = line_at(&src, n);
        if (!line)
            return 1;
        printf("%zu:%s\n", n, line);
    }
}
