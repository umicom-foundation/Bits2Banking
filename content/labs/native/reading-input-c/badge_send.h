/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/badge_send.h
 *
 * PURPOSE:
 *   Define a synchronous badge destination and separate invalid requests from rejected submissions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_BADGE_SEND_H
#define VISITOR_BADGE_SEND_H

/* The destination borrows name for this call only. Return one for
   acceptance, zero for refusal. The caller supplies its own state. */
typedef int (*BadgeSink)(void *state, const char *name, int copies);

enum Dispatch { INVALID_JOB, DECLINED, ACCEPTED };

/* Supply a C string or NULL. The badge label has room for 31 text
   bytes and a terminator. This example accepts one line of text. */
enum Dispatch send_badges(const char *name, int copies,
                          BadgeSink sink, void *state);

#endif
