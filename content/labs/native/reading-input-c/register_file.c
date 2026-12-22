/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/register_file.c
 *
 * PURPOSE:
 *   Separate a clean stop between requests from an interrupted request and keep the last complete register.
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
#include "register_file.h"

static struct Report report(enum RegisterStatus status, size_t line)
{
    return (struct Report){status, line, 0};
}

struct Report read_entry(FILE *input, size_t line, struct Entry *entry)
{
    struct Entry draft = {0};
    enum Answer key = read_answer(input, draft.reference, sizeof draft.reference);
    if (key == END_OF_INPUT) {
        return report(REGISTER_END, line);
    }
    if (key == IO_FAILURE) {
        return report(STREAM_ERROR, line);
    }
    if (key != COMPLETE || !valid_reference(draft.reference)) {
        return report(WRONG_KEY, line);
    }

    /* Once a reference has arrived the next two lines are required,
       even if the stream runs out before the name starts. */
    enum RequestResult fields = read_request(input, NULL, &draft.order);
    if (fields == READ_ERROR) {
        return report(STREAM_ERROR, line);
    }
    if (fields == NO_MORE || fields == BAD_NAME) {
        return report(MISSING_NAME, line + 1);
    }
    if (fields == BAD_COUNT) {
        return report(WRONG_QUANTITY, line + 2);
    }
    *entry = draft;
    return report(REGISTER_OK, line);
}

static struct Report read_list(FILE *input, struct Register *draft)
{
    for (;;) {
        struct Entry next;
        size_t line = 3 * draft->used + 1;
        struct Report r = read_entry(input, line, &next);
        if (r.status == REGISTER_END) {
            return report(draft->used ? REGISTER_OK : EMPTY_FILE, 0);
        }
        if (r.status != REGISTER_OK) {
            return r;
        }

        /* Try to read before checking capacity. Exactly ten complete
           requests must still be allowed to finish at end of file. */
        if (draft->used == DESK_LIMIT) {
            return report(LIST_FULL, line);
        }
        for (size_t i = 0; i < draft->used; ++i) {
            if (strcmp(draft->entries[i].reference, next.reference) == 0) {
                return (struct Report){DUPLICATE_KEY, line, 3 * i + 1};
            }
        }
        draft->entries[draft->used++] = next;
    }
}

struct Report load_register(const char *path, struct Register *destination)
{
    FILE *input = fopen(path, "r");
    if (!input) {
        return report(OPEN_ERROR, 0);
    }
    struct Register draft = {0};
    struct Report r = read_list(input, &draft);
    if (fclose(input) != 0 && r.status == REGISTER_OK) {
        return report(CLOSE_ERROR, 0);
    }
    if (r.status == REGISTER_OK) {
        *destination = draft;
    }
    return r;
}

const char *register_message(enum RegisterStatus status)
{
    switch (status) {
    case REGISTER_OK: return "Ready";
    case REGISTER_END: return "End of file";
    case EMPTY_FILE: return "No requests";
    case WRONG_KEY: return "Check the reference";
    case MISSING_NAME: return "Check the name";
    case WRONG_QUANTITY: return "Check the quantity";
    case DUPLICATE_KEY: return "Repeated reference";
    case LIST_FULL: return "No room for another request";
    case OPEN_ERROR: return "Could not open the file";
    case STREAM_ERROR: return "Read error in request";
    case CLOSE_ERROR: return "Could not close the file";
    }
    return "Unknown result";
}
