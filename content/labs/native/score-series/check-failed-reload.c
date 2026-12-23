/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-failed-reload.c
 *
 * PURPOSE:
 *   Check that a duplicate on row three preserves an independently ordered list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct topics current;
    size_t bad;
    int status = load_topics("loop-order.txt", &current, &bad);
    if (status)
        return status;
    const struct topics saved = current;
    status = load_topics("loop-repeat.txt", &current, &bad);
    if (status == 2)
        return 2;
    int preserved = same_sequence(&saved, &current);
    printf("Reader %d  Row %zu\n", status, bad);
    printf("First %d  Preserved %d\n", current.rows[0].number, preserved);
    return !(status == 1 && bad == 3 && preserved);
}
