/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/type-extra.c
 *
 * PURPOSE:
 *   Read one proposed row from the keyboard before trying to insert it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "sample-list.h"
#include "bounded.h"

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 4))
        return 1;
    char line[32];
    struct result next;
    puts("Type position,score");
    enum line_state state = read_line(stdin, line, sizeof line);
    enum outcome status = INVALID;
    if (state == LINE_OK && read_pair(line, &next))
        status = insert(&list, list.count, next);
    const char *message[] = {"Added", "Invalid row", "Repeated position", "No room"};
    puts(message[status]);
    printf("Count: %zu\n", list.count);
    release(&list);
    return state == LINE_ERROR ? 2 : status != ADDED;
}
