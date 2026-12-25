/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/checks.h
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
#ifndef CHECKS_H
#define CHECKS_H

#ifdef __cplusplus
extern "C" {
#endif

unsigned complete_one(unsigned pending);

#ifdef __cplusplus
}
#endif
#endif
