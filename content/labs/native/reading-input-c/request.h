/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/request.h
 *
 * PURPOSE:
 *   Define one badge request and the outcomes of a two-line read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BADGE_REQUEST_H
#define BADGE_REQUEST_H

#include <stdio.h>

struct Request {
    char name[32];
    int copies;
};

enum RequestResult { READY, NO_MORE, BAD_NAME, BAD_COUNT, READ_ERROR };

/* Input and destination must be valid. A null prompts stream makes
   the same reader suitable for a file containing pairs of lines.
   Stop on any rejection in a file. The next line may be a quantity. */
enum RequestResult read_request(FILE *input, FILE *prompts,
                                struct Request *destination);

#endif
