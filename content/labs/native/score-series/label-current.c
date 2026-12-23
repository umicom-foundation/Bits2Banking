/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/label-current.c
 *
 * PURPOSE:
 *   Give a typed name to the current source line after going back once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "jump-list.h"
#include "line-names.h"

int main(void)
{
    struct history h = {0};
    struct table t = {0};
    jump_to(&h, 13, 10);
    jump_to(&h, 13, 11);
    if (!go_back(&h))
        return 1;
    char name[NAME_BYTES];
    puts("Name this line");
    enum line_state state = read_line(stdin, name, sizeof name);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !append_name(&t, name, selected(&h), 13))
        return 1;
    printf("%s -> %zu\n", t.rows[0].name, t.rows[0].line);
    return 0;
}
