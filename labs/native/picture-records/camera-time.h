/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/camera-time.h
 *
 * PURPOSE:
 *   Share the clock limits and replies across the photograph exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CAMERA_TIME_H
#define BTB_CAMERA_TIME_H

enum { MINUTES_PER_HOUR = 60, MINUTES_PER_DAY = 24 * MINUTES_PER_HOUR };
enum ClockReply { CLOCK_OK, CLOCK_SHAPE, CLOCK_DIGIT, CLOCK_HOUR, CLOCK_MINUTE };

/* Supply a terminated string and a writable result. Only CLOCK_OK
   changes the caller's count of minutes since midnight. */
enum ClockReply read_clock(const char *text, int *minutes);
const char *clock_reply(enum ClockReply reply);

#endif
