/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/open-outline.c
 *
 * PURPOSE:
 *   Read the course extract as a file and print its first complete entry.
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
    struct topics list;
    size_t bad;
    int status = load_topics("loop-outline.txt", &list, &bad);
    if (status)
        return status;
    printf("Rows %zu\n", list.count);
    printf("First %d. %s\n", list.rows[0].number, list.rows[0].title);
    return 0;
}
