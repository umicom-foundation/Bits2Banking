/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-binding.h
 *
 * PURPOSE:
 *   Read a lowercase label and its positive decimal line number as one value.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_READ_BINDING_H
#define BTB_READ_BINDING_H
#include "line-names.h"

/* In this file format, line numbers have one or two digits. */
enum { BIND_BYTES = NAME_BYTES - 1 + 1 + 2 + 1 };
int parse_binding(const char *text, size_t last, struct label *out);
#endif
