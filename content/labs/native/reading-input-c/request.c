/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/request.c
 *
 * PURPOSE:
 *   Publish a request only after both lines are complete and the quantity is in range.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"
#include "copies.h"
#include "request.h"

enum RequestResult read_request(FILE *input, FILE *prompts,
                                struct Request *destination)
{
    struct Request draft = {0};
    char digits[16];
    if (prompts) {
        fputs("Name?\n", prompts);
    }
    enum Answer status = read_answer(input, draft.name, sizeof draft.name);
    if (status == IO_FAILURE) {
        return READ_ERROR;
    }
    if (status == END_OF_INPUT) {
        return NO_MORE;
    }
    if (status != COMPLETE || draft.name[strspn(draft.name, " \t")] == '\0') {
        return BAD_NAME;
    }

    if (prompts) {
        fputs("Copies (1 to 5)?\n", prompts);
    }
    status = read_answer(input, digits, sizeof digits);
    if (status == IO_FAILURE) {
        return READ_ERROR;
    }
    if (status != COMPLETE || !parse_copies(digits, &draft.copies)) {
        return BAD_COUNT;
    }

    /* Copy the embedded array and count together so a rejected edit
       cannot leave a new name attached to the previous quantity. */
    *destination = draft;
    return READY;
}
