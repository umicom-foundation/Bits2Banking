/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-the-good-date.c
 *
 * PURPOSE:
 *   Check a replacement in a separate structure before copying it to the original.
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

static void change(struct PhotoDate *saved, const char *text)
{
    enum DateReply r = read_date(text, saved);
    printf("%s  Kept %04d-%02d-%02d\n", date_reply(r),
           saved->year, saved->month, saved->day);
}

int main(void)
{
    struct PhotoDate taken = {2024, 3, 4};
    change(&taken, "2024-04-31");
    change(&taken, "2024-04-03");
    return 0;
}
