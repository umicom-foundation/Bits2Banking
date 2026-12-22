/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/request-mark.c
 *
 * PURPOSE:
 *   Turn a typed symbol into a choice of search method.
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

static void ask(const struct Shelf *desk, const char *line)
{
    enum Scope mode;
    switch (line[0]) {
    case ':': mode = AT_START; break;
    case '/': mode = ANYWHERE; break;
    case '=': mode = WHOLE_WORD; break;
    default: puts("Choose :, / or ="); return;
    }
    struct Results menu;
    puts(line);
    enum FindReply r = find_labels(desk, line + 1, mode, &menu);
    if (r == SEARCHED) print_results(&menu);
    else puts(find_reply(r));
}

int main(void)
{
    struct Shelf desk = {0};
    if (load_shelf("lift-names.txt", &desk).result != SHELF_OK) return 1;
    ask(&desk, ":li");
    ask(&desk, "/li");
    ask(&desk, "=li");
    return 0;
}
