/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/save-once.c
 *
 * PURPOSE:
 *   Refuse a second creation and compare both fields of the first file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mark-file.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct listing src;
    struct mark first, second, check;
    if (!read_listing("average-before.txt", &src) ||
        !capture(&src, "average.c", 10, &first) ||
        !capture(&src, "average.c", 11, &second))
        return 2;
    const char *path = "first-new.txt";
    if (save_mark(path, &first))
        return 2;
    int refused = save_mark(path, &second) == 2;
    if (load_mark(path, &check))
        return 2;
    int same = !strcmp(check.file, first.file) && !strcmp(check.text, first.text);
    printf("Second refused: %d\nOriginal kept: %d\n", refused, same);
    return !(refused && same);
}
