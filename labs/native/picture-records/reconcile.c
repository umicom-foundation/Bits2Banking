/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/reconcile.c
 *
 * PURPOSE:
 *   Validate two files before printing a report of additions, removals and changes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sheet.h"
#include <stdio.h>
#include <string.h>

static void report(const struct Sheet *before, const struct Sheet *after)
{
    size_t same = 0;
    for (size_t i = 0; i < before->count; ++i) {
        const struct Picture *old = &before->items[i];
        const struct Picture *now = find_id(after, old->id);
        if (now == NULL) {
            printf("Removed %d: %s\n", old->id, old->title);
        } else if (strcmp(old->title, now->title) != 0) {
            printf("Changed %d: %s -> %s\n", old->id, old->title, now->title);
        } else {
            ++same;
        }
    }
    for (size_t i = 0; i < after->count; ++i) {
        const struct Picture *now = &after->items[i];
        if (find_id(before, now->id) == NULL) {
            printf("Added %d: %s\n", now->id, now->title);
        }
    }
    printf("Unchanged: %zu\n", same);
}

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply the original file followed by the revised file");
        return 2;
    }
    struct Sheet before, after;
    int result = load_sheet(argv[1], &before);
    if (result != 0) {
        puts("Check the original sheet");
        return result;
    }
    result = load_sheet(argv[2], &after);
    if (result != 0) {
        puts("Check the revised sheet");
        return result;
    }
    /* A partial import could make a valid picture appear to be missing. */
    report(&before, &after);
    return 0;
}
