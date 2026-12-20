/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/reader.h
 *
 * PURPOSE:
 *   Describe how a caller distinguishes a width, a rejected line and the end of input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef PICTURE_READER_H
#define PICTURE_READER_H

/* Positive values are widths. Zero marks an invalid line.
   Reserve distinct results for normal exhaustion and a failed read. */
#define INPUT_END (-1)
#define INPUT_ERROR (-2)

int read_width(void);

#endif
