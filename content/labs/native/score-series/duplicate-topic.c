/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/duplicate-topic.c
 *
 * PURPOSE:
 *   Identify the first repeated number and keep the original extract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include <stdio.h>

int main(void)
{
    struct topics current = outline;
    size_t bad;
    int status = load_topics("loop-repeat.txt", &current, &bad);
    if (status == 2)
        return 2;
    printf("Reader %d\nRow %zu\nRetained %zu\n", status, bad, current.count);
    return !(status == 1 && bad == 3 && current.count == outline.count);
}
