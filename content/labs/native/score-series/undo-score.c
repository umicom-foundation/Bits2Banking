/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/undo-score.c
 *
 * PURPOSE:
 *   Keep an earlier score and consume one undo operation only once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct state {
    int current;
    int previous;
    int can_undo;
};

static void change(struct state *s, int next)
{
    if (next < 0 || next > 100 || next == s->current)
        return;
    s->previous = s->current;
    s->current = next;
    s->can_undo = 1;
}

static int undo(struct state *s)
{
    if (!s->can_undo)
        return 0;
    s->current = s->previous;
    s->can_undo = 0;
    return 1;
}

int main(void)
{
    struct state s = {72, 0, 0};
    change(&s, 33);
    printf("After change: %d\n", s.current);
    int first = undo(&s);
    printf("After undo: %d\n", s.current);
    int second = undo(&s);
    printf("Second undo accepted: %d\n", second);
    return !first || second || s.current != 72;
}
