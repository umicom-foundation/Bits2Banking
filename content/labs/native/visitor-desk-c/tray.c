/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/tray.c
 *
 * PURPOSE:
 *   Implement the stock policy once for any desk using the tray header.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "tray.h"

const char *tray_message(int stock)
{
    if (stock == 0) {
        return "Refill now.";
    }
    return stock < 4 ? "Order a pack." : "Ready.";
}
