/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/duplicate-label.c
 *
 * PURPOSE:
 *   Refuse a second value for a saved name and check the first value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "printf", 6, 13))
        return 2;
    int accepted = append_name(&t, "printf", 11, 13);
    size_t pos = locate(&t, "printf");
    if (pos == t.count)
        return 1;
    printf("Accepted: %d\nCount: %zu\nprintf -> %zu\n",
           accepted, t.count, t.rows[pos].line);
    return accepted || t.count != 1 || t.rows[pos].line != 6;
}
