/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/camera-time.c
 *
 * PURPOSE:
 *   Read a five-character camera time without guessing a correction.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "camera-time.h"
#include <string.h>

enum ClockReply read_clock(const char *text, int *minutes)
{
    if (strlen(text) != 5 || text[2] != ':') return CLOCK_SHAPE;
    for (int i = 0; i < 5; ++i) {
        if (i != 2 && (text[i] < '0' || text[i] > '9')) return CLOCK_DIGIT;
    }
    int h = 10 * (text[0] - '0') + (text[1] - '0');
    int m = 10 * (text[3] - '0') + (text[4] - '0');
    if (h > 23) return CLOCK_HOUR;
    if (m >= MINUTES_PER_HOUR) return CLOCK_MINUTE;

    /* A rejected edit must leave the last confirmed reading intact. */
    *minutes = h * MINUTES_PER_HOUR + m;
    return CLOCK_OK;
}

const char *clock_reply(enum ClockReply reply)
{
    switch (reply) {
    case CLOCK_OK:     return "Ready";
    case CLOCK_SHAPE:  return "Use HH:MM";
    case CLOCK_DIGIT:  return "Use digits";
    case CLOCK_HOUR:   return "Check hour";
    case CLOCK_MINUTE: return "Check minute";
    }
    return "Check clock";
}
