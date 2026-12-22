/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shoot.h
 *
 * PURPOSE:
 *   Keep the camera letter and original reading beside a corrected minute.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_SHOOT_H
#define BTB_SHOOT_H

struct Shot {
    char camera;
    int original;
    int corrected;
};

/* Read one label from the practice shoot with agreed corrections.
   A NULL result means the whole record was accepted. */
const char *read_shot(const char *line, struct Shot *out);

#endif
