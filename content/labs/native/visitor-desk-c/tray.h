/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/tray.h
 *
 * PURPOSE:
 *   Declare the stock message contract shared by the tray rule and its callers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_TRAY_H
#define VISITOR_TRAY_H

/* Both callers agree to supply a nonnegative count. */
const char *tray_message(int stock);

#endif
