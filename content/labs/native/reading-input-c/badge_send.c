/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/badge_send.c
 *
 * PURPOSE:
 *   Check the badge label and quantity before calling a supplied destination once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "badge_send.h"
#include "desk_limits.h"

enum Dispatch send_badges(const char *name, int copies,
                          BadgeSink sink, void *state)
{
    if (!name || !sink || !state || !accepts_total(copies)) {
        return INVALID_JOB;
    }
    if (strlen(name) > 31 || name[strspn(name, " \t")] == '\0' ||
        strpbrk(name, "\r\n") != NULL) {
        return INVALID_JOB;
    }

    /* Leave retry decisions to the caller. A second call here would
       make it easy to submit a job twice without anyone noticing. */
    return sink(state, name, copies) == 1 ? ACCEPTED : DECLINED;
}
