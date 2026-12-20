/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/frame.c
 *
 * PURPOSE:
 *   Decide whether an integer width fits a 1280 pixel frame.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "frame.h"

int fits_frame(int width)
{
    return width >= 1 && width <= 1280;
}
