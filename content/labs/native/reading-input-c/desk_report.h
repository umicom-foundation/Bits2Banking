/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk_report.h
 *
 * PURPOSE:
 *   Make the result of reading one file available to both the terminal report and its caller.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_DESK_REPORT_H
#define VISITOR_DESK_REPORT_H

#include "register_file.h"

/* The caller chooses the stream. Report one result and return
   the same diagnostic values so checks need not parse the text. */
struct Report report_file(FILE *out, const char *path);

#endif
