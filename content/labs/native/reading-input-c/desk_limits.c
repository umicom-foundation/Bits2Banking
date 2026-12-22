/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk_limits.c
 *
 * PURPOSE:
 *   Share the corrected rule so each regression check exercises the same function.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk_limits.h"

int accepts_total(int copies)
{
    /* A request at either limit is allowed. */
    return copies >= 1 && copies <= 5;
}
