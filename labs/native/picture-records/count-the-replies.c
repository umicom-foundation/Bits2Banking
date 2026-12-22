/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/count-the-replies.c
 *
 * PURPOSE:
 *   Check the reply and the number of matches together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

struct Prediction {
    const char *part;
    enum Scope mode;
    enum FindReply reply;
    size_t rows;
};

int main(void)
{
    const struct Prediction sheet[] = {
        {"li", AT_START, SEARCHED, 2},
        {"li", ANYWHERE, SEARCHED, 4},
        {"li", WHOLE_WORD, SEARCHED, 0},
        {" LiFt ", WHOLE_WORD, SEARCHED, 4},
        {"roof", ANYWHERE, SEARCHED, 0},
        {"", ANYWHERE, NEED_TEXT, 0},
        {"bay lift", WHOLE_WORD, SINGLE_WORD, 0}
    };
    struct Shelf desk = {0};
    struct Results menu = {0};
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    int errors = 0;
    for (size_t i = 0; i < sizeof sheet / sizeof sheet[0]; ++i) {
        const struct Prediction *p = &sheet[i];
        enum FindReply got = find_labels(&desk, p->part, p->mode, &menu);
        if (got != p->reply || menu.count != p->rows) {
            printf("Line %zu got %s and %zu rows\n",
                   i + 1, find_reply(got), menu.count);
            ++errors;
        }
    }
    printf("Differences: %d\n", errors);
    return errors != 0;
}
