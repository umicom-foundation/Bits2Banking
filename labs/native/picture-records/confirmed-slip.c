/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/confirmed-slip.c
 *
 * PURPOSE:
 *   Protect a saved photograph from a partly accepted correction.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-moment.h"
#include <stdio.h>

static void correct(const char *text, struct PhotoMoment *saved)
{
    const char *problem = read_moment(text, saved);
    printf("%s  %s\n", text, problem ? problem : "Ready");
    printf("Kept %04d-%02d-%02d %02d:%02d\n",
           saved->date.year, saved->date.month, saved->date.day,
           saved->minute / 60, saved->minute % 60);
}

int main(void)
{
    struct PhotoMoment saved;
    if (read_moment("2024-04-03 23:58", &saved)) return 1;
    correct("2024-04-04 00:63", &saved);
    correct("2024-04-04 00:03", &saved);
    return 0;
}
