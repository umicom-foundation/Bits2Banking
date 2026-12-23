/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/keep-reference.c
 *
 * PURPOSE:
 *   Confirm every field of the previous file survives a rejected reload.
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
    struct topics list;
    size_t bad;
    int status = load_topics("loop-outline.txt", &list, &bad);
    if (status)
        return status;
    struct topics before = list;
    status = load_topics("loop-repeat.txt", &list, &bad);
    if (status == 2)
        return 2;
    int kept = same_sequence(&before, &list);
    printf("Rejected row %zu\nUnchanged %d\n", bad, kept);
    return !(status == 1 && bad == 3 && kept);
}
