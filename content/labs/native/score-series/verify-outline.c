/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/verify-outline.c
 *
 * PURPOSE:
 *   Require the original order, lesson numbers and titles in a course extract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 1;
    struct topics list;
    size_t bad;
    int status = load_topics(argv[1], &list, &bad);
    if (status) {
        printf("Load status %d  Row %zu\n", status, bad);
        return status;
    }
    if (list.count != outline.count) {
        puts("Different lengths");
        return 1;
    }
    for (size_t i = 0; i < list.count; ++i) {
        const struct topic *a = &outline.rows[i], *b = &list.rows[i];
        if (a->number != b->number || strcmp(a->title, b->title)) {
            printf("Check row %zu\nExpected %d. %s\nRead %d. %s\n",
                   i + 1, a->number, a->title, b->number, b->title);
            return 1;
        }
    }
    printf("Verified %zu lessons\n", list.count);
    return 0;
}
