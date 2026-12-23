/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-tail.c
 *
 * PURPOSE:
 *   Count complete pairs and unpaired lines without reusing stale text.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-duo.h"
#include "outline-pair.h"

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "wide-reference.txt", "wide-short.txt"))
        return 2;
    struct course_duo pair = {0};
    size_t paired = 0, left = 0, right = 0;
    int state;
    while ((state = read_duo(files.left, files.right, &pair)) > 0) {
        if (pair.a == COURSE_END)
            ++right;
        else if (pair.b == COURSE_END)
            ++left;
        else
            ++paired;
    }
    free_duo(&pair);
    if (!close_pair(&files) || state < 0)
        return 2;
    printf("Pairs %zu\nLeft only %zu\nRight only %zu\n", paired, left, right);
    return 0;
}
