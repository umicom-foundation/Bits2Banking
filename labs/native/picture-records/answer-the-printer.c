/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/answer-the-printer.c
 *
 * PURPOSE:
 *   Use a quoted caption to compare two guide files and explain the result to a caller.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-walk.h"
#include <stdio.h>

static int collect_group(const char *name, const char *title,
                         struct Pages *group)
{
    struct DeskGuide guide = {0};
    if (!open_guide(name, &guide)) {
        printf("Check %s\n", name);
        return 0;
    }
    int ready = gather_pages(&guide, title, group);
    close_guide(&guide);
    return ready;
}

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Supply one caption in quotes");
        return 1;
    }
    struct DeskKey key;
    if (!desk_key(argv[1], &key)) {
        puts("Check the caption");
        return 1;
    }
    struct Pages old, next;
    if (!collect_group("reception.csv", argv[1], &old) ||
        !collect_group("revised.csv", argv[1], &next))
        return 1;
    if (!old.count && !next.count) {
        puts("No pages in either guide");
        return 0;
    }
    struct Walk walk = {0};
    struct Change row;
    printf("%s  original to revised\n", argv[1]);
    while (next_change(&old, &next, &walk, &row)) {
        printf("ID %d  ", row.id);
        if (!row.old_page) printf("Joined on %zu\n", row.new_page);
        else if (!row.new_page) printf("Left from %zu\n", row.old_page);
        else if (row.old_page == row.new_page)
            printf("Still on %zu\n", row.new_page);
        else printf("Moved %zu to %zu\n", row.old_page, row.new_page);
    }
    return 0;
}
