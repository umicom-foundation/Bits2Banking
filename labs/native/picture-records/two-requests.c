/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-requests.c
 *
 * PURPOSE:
 *   Read several requests in one session and show the saved choices without changing them.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shelf-view.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Shelf shelf = {0};
    struct Trail trail = {0};
    struct Album book = {0};
    size_t line;
    if (add_mark(&shelf, "west door", 12) != CHANGED ||
        add_mark(&shelf, "window", 17) != CHANGED) return 1;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;

    puts("Name, ? for list, Enter to finish");
    list_marks(&shelf);
    int failed = 0;
    for (;;) {
        struct Row input;
        enum RowResult read = read_row(stdin, &input);
        if (read == ROW_END) break;
        if (read == ROW_ERROR) {
            puts("Input error");
            failed = 1;
            break;
        }
        if (read != ROW_OK) {
            puts("Check the line");
            continue;
        }
        if (!input.text[0]) break;
        if (strcmp(input.text, "?") == 0) {
            list_marks(&shelf);
            continue;
        }
        struct PhotoMark view;
        enum Opening r = open_named(&shelf, &book, &trail, input.text, &view);
        if (r == OPENED_NAME)
            printf("Page %zu  %s\n", view.page, view.photo.title);
        else
            puts(open_message(r));
    }
    release_album(&book);
    return failed;
}
