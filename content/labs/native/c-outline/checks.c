/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/checks.c
 *
 * PURPOSE:
 *   Share the C counter between native callers and a Qt Widgets front end.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "checks.h"

unsigned complete_one(unsigned pending)
{
    return pending == 0 ? 0 : pending - 1;
}
