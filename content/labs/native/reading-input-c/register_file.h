/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/register_file.h
 *
 * PURPOSE:
 *   Report a file location without making callers count accepted requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_REGISTER_FILE_H
#define VISITOR_REGISTER_FILE_H

#include <stdio.h>
#include "reference.h"

enum RegisterStatus {
    REGISTER_OK, REGISTER_END, EMPTY_FILE, WRONG_KEY, MISSING_NAME,
    WRONG_QUANTITY, DUPLICATE_KEY, LIST_FULL, OPEN_ERROR,
    STREAM_ERROR, CLOSE_ERROR
};

struct Report {
    enum RegisterStatus status;
    size_t line;
    size_t earlier;
};

/* read_entry borrows the stream. Start line numbers at one.
   load_register opens and closes its own file. Both functions
   leave the caller's destination alone unless they return REGISTER_OK. */
struct Report read_entry(FILE *input, size_t line, struct Entry *entry);
struct Report load_register(const char *path, struct Register *destination);
const char *register_message(enum RegisterStatus status);

#endif
