/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/message-size-library/message_size.c
 *
 * PURPOSE:
 * Decide whether a payload fits the caller-provided size limit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "message_size.h"

bool message_size_allowed(size_t bytes, size_t limit)
{
    return bytes > 0U && bytes <= limit;
}
