/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/io-names.h
 *
 * PURPOSE:
 *   Declare the sample of standard input and output functions and the search modes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_IO_NAMES_H
#define BTB_IO_NAMES_H
#include <stddef.h>

enum { NAME_SIZE = 32, IO_COUNT = 9 };
enum mode { EXACT, PREFIX, PART };
extern const char *const io_names[IO_COUNT];
int fold_name(const char *text, char *out, size_t size);
int matches(const char *name, const char *key, enum mode how);
size_t show_names(const char *key, enum mode how);
#endif
