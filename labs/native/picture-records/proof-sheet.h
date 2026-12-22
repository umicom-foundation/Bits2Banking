/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-sheet.h
 *
 * PURPOSE:
 *   Describe the three steps of preparing, saving and checking a morning print list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PROOF_SHEET_H
#define BTB_PROOF_SHEET_H

#include "print-order.h"

/* Supply a real filename and a writable output tray for loading.
   The save and check functions take a complete tray from load_prints.
   NULL means success. Otherwise the result is a borrowed explanation. */
const char *load_prints(const char *path, struct PrintTray *out);
const char *save_prints(const char *path, const struct PrintTray *tray);
const char *check_prints(const char *path, const struct PrintTray *tray);

#endif
