/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-case.c
 *
 * PURPOSE:
 *   Find a difference after the previous fixed buffer would have filled.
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
#include "outline-column.h"

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "wide-reference.txt", "wide-revision.txt"))
        return 2;
    struct course_duo pair = {0};
    int ready = 1;
    for (int i = 0; i < 2; ++i) {
        if (read_duo(files.left, files.right, &pair) != 1 ||
            pair.a != COURSE_TEXT || pair.b != COURSE_TEXT) {
            ready = 0;
            break;
        }
    }
    if (ready) {
        size_t col = changed_column(pair.first.text, pair.second.text);
        printf("Line 2  Column %zu\n", col);
        if (col && col <= pair.first.size && col <= pair.second.size)
            printf("Left [%c]  Right [%c]\n", pair.first.text[col - 1],
                   pair.second.text[col - 1]);
    }
    free_duo(&pair);
    return close_pair(&files) && ready ? 0 : 2;
}
