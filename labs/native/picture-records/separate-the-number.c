/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/separate-the-number.c
 *
 * PURPOSE:
 *   Find a separator instead of guessing the width of a photo number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "mark-number.h"
#include "photo-date.h"
#include <stdio.h>
#include <string.h>

static void inspect(char *line)
{
    char *split = strchr(line, '=');
    if (!split) {
        puts("Missing equals sign");
        return;
    }
    *split = '\0';
    int id;
    if (!mark_number(line, &id)) {
        puts("Check number");
        return;
    }
    struct PhotoDate date;
    enum DateReply r = read_date(split + 1, &date);
    printf("Photo %d  %s\n", id, date_reply(r));
}

int main(void)
{
    char notes[][16] = {"8=2024-04-03", "55=2024-03-04", "108=2024-02-30"};
    for (size_t i = 0; i < 3; ++i) inspect(notes[i]);
    return 0;
}
