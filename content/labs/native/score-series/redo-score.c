/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/redo-score.c
 *
 * PURPOSE:
 *   Keep one reversible score edit and replace its redo value after a new change.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

enum direction { NONE, UNDO, REDO };
struct history {
    int current;
    int other;
    enum direction available;
};

static void change(struct history *h, int next)
{
    if (next < 0 || next > 100 || next == h->current)
        return;
    h->other = h->current;
    h->current = next;
    h->available = UNDO;
}

static int step(struct history *h, enum direction action)
{
    if (action == NONE || action != h->available)
        return 0;
    int saved = h->current;
    h->current = h->other;
    h->other = saved;
    h->available = action == UNDO ? REDO : UNDO;
    return 1;
}

int main(void)
{
    struct history h = {72, 0, NONE};
    change(&h, 33);
    if (!step(&h, UNDO))
        return 1;
    printf("Undo: %d\n", h.current);
    if (!step(&h, REDO))
        return 1;
    printf("Redo: %d\n", h.current);
    if (!step(&h, UNDO))
        return 1;
    change(&h, 73);
    int accepted = step(&h, REDO);
    printf("Redo after edit: %d\nCurrent: %d\n", accepted, h.current);
    return accepted || h.current != 73;
}
