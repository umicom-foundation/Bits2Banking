/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shoot.c
 *
 * PURPOSE:
 *   Apply only the agreed corrections for the two cameras in the morning exercise.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shoot.h"
#include "camera-time.h"
#include <string.h>

const char *read_shot(const char *line, struct Shot *out)
{
    if (strlen(line) != 7 || line[1] != ' ') return "Use A HH:MM or B HH:MM";
    int change;
    /* These observations belong to this one shoot. Other cameras
       or dates need their own reference checks. */
    switch (line[0]) {
    case 'A': change = -4; break;
    case 'B': change = 3; break;
    default: return "Check camera";
    }

    int minute;
    enum ClockReply status = read_clock(line + 2, &minute);
    if (status != CLOCK_OK) return clock_reply(status);
    int working = minute + change;
    if (working < 9 * 60 || working > 11 * 60) return "Outside shoot";
    *out = (struct Shot){line[0], minute, working};
    return NULL;
}
