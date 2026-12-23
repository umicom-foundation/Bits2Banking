/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/review-input.c
 *
 * PURPOSE:
 *   Check a typed row and display the old score before asking for a decision.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "csvfile.h"
#include <string.h>

int main(void)
{
    struct table t;
    int status = load_csv("ties.csv", &t);
    if (status)
        return status;
    char line[32];
    struct result row;
    puts("Type position: score");
    enum line_state state = read_line(stdin, line, sizeof line);
    if (state != LINE_OK || !accept(line, &row))
        return state == LINE_ERROR ? 2 : 1;
    int i = index_of(&t, row.position);
    if (i < 0)
        return 1;
    printf("%d: %d -> %d\n", row.position, t.rows[i].score, row.score);
    puts("Type APPLY or CANCEL");
    state = read_line(stdin, line, sizeof line);
    if (state != LINE_OK)
        return state == LINE_ERROR ? 2 : 1;
    if (strcmp(line, "APPLY") == 0)
        t.rows[i] = row;
    else if (strcmp(line, "CANCEL") != 0)
        return 1;
    printf("In memory: %d\n", t.rows[i].score);
    return 0;
}
