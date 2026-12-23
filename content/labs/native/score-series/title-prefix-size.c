/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-prefix-size.c
 *
 * PURPOSE:
 *   Show the suffix omitted from the fourth title without advancing another stream.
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
    for (int i = 0; i < 4; ++i) {
        if (read_duo(files.left, files.right, &pair) != 1 ||
            pair.a != COURSE_TEXT || pair.b != COURSE_TEXT) {
            ready = 0;
            break;
        }
    }
    if (ready) {
        size_t col = changed_column(pair.first.text, pair.second.text);
        if (col == pair.second.size + 1 && pair.first.size > pair.second.size) {
            printf("Column %zu\n", col);
            printf("Omitted [%s]\n", pair.first.text + pair.second.size);
        } else {
            puts("Not a shorter matching prefix");
        }
    }
    free_duo(&pair);
    return close_pair(&files) && ready ? 0 : 2;
}
