/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note_prompt.c
 *
 * PURPOSE:
 *   Read complete lines before accepting a reference, a new quantity or a deliberate confirmation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "note_prompt.h"
#include "answer.h"
#include "copies.h"

static enum Reply line(FILE *input, char *buffer, size_t capacity)
{
    enum Answer status = read_answer(input, buffer, capacity);
    if (status == IO_FAILURE) {
        return REPLY_ERROR;
    }
    if (status == END_OF_INPUT || (status == COMPLETE && !buffer[0])) {
        return REPLY_CANCEL;
    }
    return status == COMPLETE ? REPLY_VALUE : REPLY_RETRY;
}

enum Reply request_number(FILE *input, char key[REFERENCE_SIZE])
{
    char text[REFERENCE_SIZE];
    enum Reply result = line(input, text, sizeof text);
    if (result != REPLY_VALUE) {
        return result;
    }
    if (!valid_reference(text)) {
        return REPLY_RETRY;
    }
    memcpy(key, text, sizeof text);
    return REPLY_VALUE;
}

enum Reply request_quantity(FILE *input, int *quantity)
{
    char text[16];
    enum Reply result = line(input, text, sizeof text);
    if (result != REPLY_VALUE) {
        return result;
    }
    return parse_copies(text, quantity) ? REPLY_VALUE : REPLY_RETRY;
}

enum Reply confirm_again(FILE *input)
{
    char text[4];
    enum Reply result = line(input, text, sizeof text);
    if (result != REPLY_VALUE) {
        return result;
    }
    if (strcmp(text, "no") == 0) {
        return REPLY_CANCEL;
    }
    return strcmp(text, "yes") == 0 ? REPLY_VALUE : REPLY_RETRY;
}
