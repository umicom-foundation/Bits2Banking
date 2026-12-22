/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-sleeves.c
 *
 * PURPOSE:
 *   Reject repeated photo numbers and ambiguous labels separately.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sleeve-map.h"
#include <stdio.h>

static void try_label(struct Sleeves *list, const char *text)
{
    const char *problem = add_sleeve(list, text);
    printf("%s  %s  Total %zu\n", text,
           problem ? problem : "Added", list->count);
}

int main(void)
{
    struct Sleeves list = {0};
    try_label(&list, "B 09:57 44");
    try_label(&list, "B 09:59 44");
    try_label(&list, "B 09:57 30");
    try_label(&list, "B 09:59 30");
    return 0;
}
