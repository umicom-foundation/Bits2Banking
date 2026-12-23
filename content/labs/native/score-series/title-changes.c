/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-changes.c
 *
 * PURPOSE:
 *   Count each different text pair once and keep checking later lines.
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
    size_t n = 0, changes = 0;
    int state;
    while ((state = read_duo(files.left, files.right, &pair)) > 0) {
        ++n;
        if (pair.a != COURSE_TEXT || pair.b != COURSE_TEXT) {
            state = -1;
            break;
        }
        size_t col = changed_column(pair.first.text, pair.second.text);
        if (col) {
            printf("Line %zu  Column %zu\n", n, col);
            ++changes;
        }
    }
    free_duo(&pair);
    if (!close_pair(&files) || state < 0) {
        puts("Need two readable files of equal line count");
        return 2;
    }
    printf("Changed lines %zu\n", changes);
    return 0;
}
