/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/print-retry.c
 *
 * PURPOSE:
 *   Track accepted and declined jobs separately so a retry does not duplicate the first order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "badge_send.h"

struct Queue {
    int available;
    int attempts;
    int accepted;
    int badges;
};

static int offer(void *state, const char *name, int copies)
{
    struct Queue *queue = state;
    ++queue->attempts;
    printf("%s: ", name);
    if (!queue->available) {
        puts("declined");
        return 0;
    }
    --queue->available;
    ++queue->accepted;
    queue->badges += copies;
    puts("accepted");
    return 1;
}

int main(void)
{
    struct Queue queue = {.available = 1};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (send_badges("Sam Lee", 3, offer, &queue) != ACCEPTED) {
    if (send_badges("Set One", 3, offer, &queue) != ACCEPTED) {
        return 1;
    }
//     if (send_badges("Dana", 2, offer, &queue) != DECLINED) {
    if (send_badges("Data", 2, offer, &queue) != DECLINED) {
        return 1;
    }

    /* A place has opened. Only Dana has a confirmed refusal. */
    queue.available = 1;
//     if (send_badges("Dana", 2, offer, &queue) != ACCEPTED) {
    if (send_badges("Data", 2, offer, &queue) != ACCEPTED) {
        return 1;
    }
    printf("Attempts: %d\n", queue.attempts);
    printf("Accepted jobs: %d\n", queue.accepted);
    printf("Badges: %d\n", queue.badges);
    return queue.attempts != 3 || queue.accepted != 2 || queue.badges != 5;
}
