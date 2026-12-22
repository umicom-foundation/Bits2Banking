/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/which-print-first.c
 *
 * PURPOSE:
 *   Choose the earlier of two known dates and recognise a tie.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-date.h"
#include <stdio.h>

static void earlier(struct PhotoDate eight, struct PhotoDate other)
{
    int result = date_order(eight, other);
    if (result < 0) puts("Photo 8 first");
    else if (result > 0) puts("Other photo first");
    else puts("Same day");
}

int main(void)
{
    struct PhotoDate eight = {2024, 4, 3};
    struct PhotoDate fifty_five = {2024, 3, 4};
    earlier(eight, fifty_five);
    earlier(eight, (struct PhotoDate){2024, 4, 5});
    earlier(eight, (struct PhotoDate){2024, 4, 3});
    return 0;
}
