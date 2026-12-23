/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/merge-to-file.c
 *
 * PURPOSE:
 *   Write a new file only after all three versions have been checked.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "csvfile.h"
#include "resolve-score.h"
#include "score-output.h"

int main(int argc, char **argv)
{
    if (argc != 3)
        return 2;
    struct table base, current, incoming;
    int status = load_csv("ties.csv", &base);
    if (!status)
        status = load_csv(argv[1], &current);
    if (!status)
        status = load_csv("scores.csv", &incoming);
    if (status)
        return status;
    struct table draft = current;
    for (int i = 0; i < current.count; ++i) {
        int key = current.rows[i].position;
        int b = index_of(&base, key);
        int n = index_of(&incoming, key);
        if (b < 0 || n < 0)
            return 1;
        enum action act = decide(base.rows[b].score,
                                 current.rows[i].score, incoming.rows[n].score);
        if (act == CHECK) {
            printf("Review position %d\n", key);
            return 1;
        }
        if (act == TAKE)
            draft.rows[i] = incoming.rows[n];
    }
    status = save_checked(&draft, argv[2]);
    if (!status)
        printf("Checked %s\n", argv[2]);
    return status;
}
