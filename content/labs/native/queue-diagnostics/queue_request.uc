/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/queue-diagnostics/queue_request.uc
 *
 * PURPOSE:
 * Calculate free queue slots from a supplied limit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "queue_settings.h"

int main(void) {
    int reserved_slots = 2;
    return QUEUE_LIMIT - reserved_slots;
}
