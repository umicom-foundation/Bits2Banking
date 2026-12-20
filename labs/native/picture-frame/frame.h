/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/frame.h
 *
 * PURPOSE:
 *   Declare the width check shared by the report and its callers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef PICTURE_FRAME_H
#define PICTURE_FRAME_H

/* Both edges belong to the usable range. */
int fits_frame(int width);

#endif
