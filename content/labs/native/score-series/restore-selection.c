/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/restore-selection.c
 *
 * PURPOSE:
 *   Find the selected record again by its original position after a reorder.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "csvfile.h"

int main(int argc, char **argv)
{
    struct table t;
    if (argc != 3 || load_csv(argv[1], &t))
        return 2;
    int selected = 2;
    int key = t.rows[selected].position;
    printf("Before: row %d, position %d\n", selected + 1, key);
    if (load_csv(argv[2], &t))
        return 2;
    int now = index_of(&t, key);
    if (now < 0)
        return 1;
    printf("After: row %d, position %d\n", now + 1, t.rows[now].position);
    printf("Score: %d\n", t.rows[now].score);
    return 0;
}
