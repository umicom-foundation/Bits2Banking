/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/label-session.c
 *
 * PURPOSE:
 *   Save a set of typed bindings and open a named line in another process.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "read-binding.h"
#include "name-file.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    struct listing src;
    if (argc < 3 || !read_listing(ORIGINAL_LISTING, &src))
        return 2;
    struct table t = {0};
    const char *file = "labels-new.txt";
    if (!strcmp(argv[1], "save")) {
        for (int i = 2; i < argc; ++i) {
            struct label item;
            if (!parse_binding(argv[i], src.count, &item) ||
                !append_name(&t, item.name, item.line, src.count))
                return 1;
        }
        int status = write_names(file, src.count, &t);
        if (!status)
            printf("Saved %zu names\n", t.count);
        return status;
    }
    if (argc == 3 && !strcmp(argv[1], "open")) {
        size_t bad;
        int status = load_names(file, src.count, &t, &bad);
        if (status)
            return status;
        size_t i = locate(&t, argv[2]);
        if (i == t.count)
            return 1;
        size_t n = t.rows[i].line;
        printf("%s -> %zu:%s\n", t.rows[i].name, n, line_at(&src, n));
        return 0;
    }
    return 2;
}
