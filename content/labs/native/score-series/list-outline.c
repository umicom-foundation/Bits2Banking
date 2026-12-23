/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/list-outline.c
 *
 * PURPOSE:
 *   Keep numbered course entries in the order they appear in the file.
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
    int status = load_topics("loop-order.txt", &list, &bad);
    if (status)
        return status;
    for (size_t i = 0; i < list.count; ++i)
        printf("%zu  %d. %s\n", i + 1, list.rows[i].number, list.rows[i].title);
    return 0;
}
