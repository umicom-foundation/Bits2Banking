/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-differences.c
 *
 * PURPOSE:
 *   Show only actual score changes after applying a set of requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "csvfile.h"
#include "amend.h"

int main(void)
{
    struct table before, notes;
    int status = load_csv("ties.csv", &before);
    if (status)
        return status;
    status = read_changes("changes.txt", &notes);
    if (status)
        return status;
    struct table after = before;
    if (!revise(&after, &notes))
        return 1;
    for (int i = 0; i < before.count; ++i) {
        struct result old = before.rows[i];
        int j = index_of(&after, old.position);
        if (j < 0)
            return 1;
        if (old.score != after.rows[j].score)
            printf("%d: %d -> %d\n", old.position, old.score, after.rows[j].score);
    }
    return 0;
}
