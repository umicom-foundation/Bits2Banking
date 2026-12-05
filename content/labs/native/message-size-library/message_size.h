/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/message-size-library/message_size.h
 *
 * PURPOSE:
 * Declare the allowed payload size rule for either library build.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BITS2BANKING_MESSAGE_SIZE_H
#define BITS2BANKING_MESSAGE_SIZE_H

#include <stdbool.h>
#include <stddef.h>

#include "message_size_export.h"

/* For this practice interface, a payload must contain at least one byte. */
MESSAGE_SIZE_EXPORT bool message_size_allowed(size_t bytes, size_t limit);

#endif
